#include "turtlec.h"

int main(){

    TurtleApp *app=
        turtleAppCreate(
            800,
            600,
            "Fractales"
        );

    Turtle *t=
        turtleAppGetTurtle(app);

    turtlePenDown(t);

    turtleForward(t,100);

    turtleAppRun(app);

    return 0;
}
