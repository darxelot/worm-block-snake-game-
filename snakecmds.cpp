#include "snake.h"

void sneic::drawBodi() {
    DrawRectangle(refX, refY, snLength, snGirth, r1);
}

char sneic::keyDetect() {
    char lastMove;

    if (IsKeyDown(KEY_DOWN)) {
        refY = refY + snLength;
        lastMove = 'S';
    }
    else if (IsKeyDown(KEY_UP)) {
        refY = refY - snLength;
        lastMove = 'W';
    }
    else if (IsKeyDown(KEY_RIGHT)) {
        refX = refX + snGirth;
        lastMove = 'D';
    }
     else if (IsKeyDown(KEY_LEFT)) {
        refX = refX - snGirth;
        lastMove = 'A';
    }

    return lastMove;
}

void sneic::updateMove(char key) {
    switch(key) {
        case 'S':
        refY += 1;
        break;
        case 'W':
        refY -= 1;
        break;
        
        case 'D':
        refX += 1;
        break;

        case 'A':
        refX -= 1;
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
        }
    }
}

