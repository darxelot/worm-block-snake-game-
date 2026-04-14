#include <raylib.h>
#include "snake.h"

std::vector<sneic> body;
int bodyCnt = -1;
void addBody(int sc) { // still got work here to do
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
    sneic s1;
    apple a1;
    char key;

    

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
            for(int i = bodyCnt; i > 0; i-= 1){
                    body.at(i).updateOtherMove(body.at(i-1).getSnX(), body.at(i-1).getSnY());
                }    
            body.front().updateMove(key);
        }   

        body.front().collisionCheck();
        a1.checkAppleEaten(body.front().getSnX(), body.front().getSnY());

        for(int i = bodyCnt; i >= 0; i -= 1){
            body.at(i).drawMainBodi();
        }

        

   /*    for(int i = 0; i <= bodyCnt; i++){
            if(i > 0){
                body.at(i).drawOtherBodi(body.front().getSnX() - i * 50,
                                         body.front().getSnY() - i * 50);
            }
            else{
                body.at(i).drawMainBodi();
            }
            
        }
            */ 

        a1.placeRandomApple();       

        EndDrawing();
    }

    CloseWindow();
}