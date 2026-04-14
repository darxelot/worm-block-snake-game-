#include <raylib.h>
#include "snake.h"

std::vector<sneic> body;
int bodyCnt = -1;
void addBody(int sc) {
    if(sc > bodyCnt) {
        bodyCnt = sc;
        sneic bd;
        body.push_back(bd);
    }    
}

int main()
{
    //initialize
    int scrWidth = 1000, scrHeight = 1000;
    InitWindow(scrWidth, scrHeight, "sneic");
    SetTargetFPS(60);
    apple a1;
    char key;

    while(!WindowShouldClose()) {
        //pre-draw
       
        if(bodyCnt < 0) {
            addBody(a1.getScore());
        } 

        if(body.front().getLifeStatus() == true){

        key = body.front().keyDetect();

        if(a1.getRGStatus() == false) {
            a1.genApValues();
        }

        for(int i = bodyCnt; i >= 0; i--) {
            a1.checkAppleEaten(body.at(i).getSnX(), body.at(i).getSnY());
        }  

        //draw
        BeginDrawing();

        body.front().generateMap();
        a1.printScore();

        if(body.front().clock()) {   
            addBody(a1.getScore()); 
            for(int i = bodyCnt; i > 0; i-= 1){
                    body.at(i).updateOtherMove(body.at(i-1).getSnX(), body.at(i-1).getSnY());
                } 
                  
            body.front().updateMove(key);
        }   

        for(int i = bodyCnt; i >= 0; i -= 1){
            body.at(i).drawMainBodi();
        }

        for(int i = bodyCnt; i > 0; i -= 1){
            if(body.front().getSnX() == body.at(i).getSnX() && body.front().getSnY() == body.at(i).getSnY()){
                body.front().killSnake();
            }
        }

        body.front().collisionCheck();    

        a1.placeRandomApple();       

        EndDrawing();
    }
    else {
        BeginDrawing();
        a1.printDeathScreen();
        EndDrawing();
    }
    }
    CloseWindow();
}