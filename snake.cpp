#include <raylib.h>
#include "snake.h"



int main()
{
    //initialize
    int scrWidth = 1000, scrHeight = 1000;
    InitWindow(scrWidth, scrHeight, "sneic");
    SetTargetFPS(60);
    sneic s1;
    char key;
    

    while(!WindowShouldClose()) {
        //loop
        key = s1.keyDetect();

        //draw
        BeginDrawing();

        s1.generateMap();

        s1.drawBodi();
        if(s1.checkAvaliable()) {
            s1.updateMove(key);
        }

        EndDrawing();
    }

    CloseWindow();
}