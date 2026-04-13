#include <raylib.h>
#include "snake.h"



int main()
{
    //initialize
    int scrWidth = 1000, scrHeight = 1000;
    InitWindow(scrWidth, scrHeight, "sneic");
    SetTargetFPS(60);
    sneic s1;
    apple a1;
    char key;
    

    while(!WindowShouldClose()) {
        //pre-draw
        key = s1.keyDetect();

        if(a1.getRGStatus() == false) {
            a1.genApValues();
        }

        

        //draw
        BeginDrawing();

        s1.generateMap();


        if(s1.clock()) {
            s1.updateMove(key);
        }

        s1.collisionCheck();
        a1.checkAppleEaten(s1.getSnX(), s1.getSnY());

        s1.drawBodi();

        
        

        a1.placeRandomApple();
        
        

        EndDrawing();
    }

    CloseWindow();
}