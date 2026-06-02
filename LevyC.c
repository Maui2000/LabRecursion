#include <math.h>
#include "turtlec.h"

void levy(
    Turtle *t,
    float length,
    int depth
){

    if(depth==0){

        turtleForward(
            t,
            length
        );

        return;
    }

    turtleLeft(
        t,
        45
    );

    levy(
        t,
        length/sqrt(2),
        depth-1
    );

    turtleRight(
        t,
        90
    );

    levy(
        t,
        length/sqrt(2),
        depth-1
    );

    turtleLeft(
        t,
        45
    );
}

int main(){

    TurtleApp *app=
        turtleAppCreate(
            1000,
            700,
            "Levy"
        );

    Turtle *t=
        turtleAppGetTurtle(app);

    turtlePenDown(t);

    levy(
        t,
        300,
        8
    );

    turtleAppRun(app);

    return 0;
}
