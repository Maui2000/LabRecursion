#include "turtlec.h"

void fractalTree(Turtle *t,float length,int depth){

    if(depth==0 || length<5)
        return;

    int red=
    depth*20;

    int green=
    255-(depth*20);

    if(red>255)
        red=255;

    if(green<0)
        green=0;

    turtleSetColor(
        t,
        red,
        green,
        0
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

    turtleSetColor(
        t,
        red,
        green,
        0
    );

    turtleBackward(
        t,
        length
    );
}
