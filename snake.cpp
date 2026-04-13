#include <raylib.h>
#include "snake.h"

std::vector<sneic> body;
int bodyCnt = -1;
void addBody(int sc) {
    if(sc > bodyCnt) {
        bodyCnt = sc;
        if(bodyCnt >= 1) {
           sneic bd (body.at(bodyCnt - 1).getSnX(), body.at(bodyCnt - 1).getSnY());
           body.push_back(bd);
        }
        else{
           sneic bd;
           body.push_back(bd);
    }    

    }
    
}

int main()
{
    //initialize
    int scrWidth = 1000, scrHeight = 1000;
    InitWindow(scrWidth, scrHeight, "sneic");
    SetTargetFPS(60);
    sneic s1;
    apple a1;
    char key;

    int flagX;
    int flagY;
    char flagKey;

    

    while(!WindowShouldClose()) {
        //pre-draw
        addBody(a1.getScore());
        

        key = body.front().keyDetect();


        if(a1.getRGStatus() == false) {
            a1.genApValues();
        }   

        //draw
        BeginDrawing();

        body.front().generateMap();

        if(body.front().clock()) {     
            if(flagKey != body.front().keyDetect()) {
                flagKey = body.front().keyDetect();
                flagX = body.front().getSnX();
                flagY = body.front().getSnY();
            }   
            for(int i = 0; i <= bodyCnt; i++){
                body.at(i).updateMove(key);         
            }
        }   

        body.front().collisionCheck();
        a1.checkAppleEaten(body.front().getSnX(), body.front().getSnY());

        for(int i = 0; i <= bodyCnt; i++){
            if(i > 0){
                body.at(i).drawOtherBodi(body.front().getSnX() - i * 50,
                                         body.front().getSnY() - i * 50);
            }
            else{
                body.at(i).drawMainBodi();
            }
            
        }

        a1.placeRandomApple();       

        EndDrawing();
    }

    CloseWindow();
}