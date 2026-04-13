#include "snake.h"

void sneic::drawBodi() {
    DrawRectangle(refX, refY, snLength, snGirth, r1);
}

char sneic::keyDetect() {

    if (IsKeyDown(KEY_DOWN)) {      
        lastMove = 'S';
    }
    else if (IsKeyDown(KEY_UP)) {    
        lastMove = 'W';
    }
    else if (IsKeyDown(KEY_RIGHT)) {   
        lastMove = 'D';
    }
     else if (IsKeyDown(KEY_LEFT)) {  
        lastMove = 'A';
    }

    return lastMove;
}

void sneic::updateMove(char key) {
    switch(key) {
        case 'S':
        refY = refY + snLength;
        break;

        case 'W':
        refY = refY - snLength;
        break;
        
        case 'D':
        refX = refX + snGirth;
        break;

        case 'A':
        refX = refX - snGirth;
        break;
    }

}





bool sneic::checkAvaliable() {
    tick++;
    if(tick > 15){
        tick = 0;
        return true;
    }
    else {
        return false;
    }
}

void sneic::generateMap() {
    for(int i = 0; i < my; i += 1) {
        for(int j = 0; j < mx; j += 1) {
            if((i + j) % 2 == 0) {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, g1);
            }
            else {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, g2);
            }
            if(i == 0 || j == 0 || i == (my - 1) || j == (mx - 1)) {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, g3);
            }           
        }
    }
}

