#include "turtlec.h"

void fractalTree(Turtle *t,float length,int depth){

    if(depth==0 || length<5)
        return;

    turtleSetColor(
        t,
        139,
        69,
        19
    );

    turtleForward(t,length);

    turtleLeft(t,30);

    fractalTree(
        t,
        length*0.7,
        depth-1
    );

    turtleRight(t,60);

    fractalTree(
        t,
        length*0.7,
        depth-1
    );

    turtleLeft(t,30);

    turtleBackward(
        t,
        length
    );
}

int main(){

    TurtleApp *app=
    turtleAppCreate(
        1000,
        700,
        "Fractal"
    );

    Turtle *t=
    turtleAppGetTurtle(app);

    turtlePenDown(t);

    turtleLeft(t,90);

    turtlePenUp(t);

    turtleBackward(t,250);

    turtlePenDown(t);

    fractalTree(
        t,
        120,
        9
    );

    turtleAppRun(app);

    return 0;
}
