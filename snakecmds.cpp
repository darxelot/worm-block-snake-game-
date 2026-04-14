#include "snake.h"

/*sneic::sneic(int x, int y) {
    snX = x;
    snY = y;
}*/

sneic::sneic() {
    snX = 2 * snLength;
    snY = GetScreenHeight() / 2;
}

int sneic::getSnX() {
    return snX;
}

int sneic::getSnY() {
    return snY;
}

void sneic::drawMainBodi() {
    DrawRectangle(snX, snY, snLength, snGirth, s1);
}
/*void sneic::drawOtherBodi(int x, int y){
    DrawRectangle(x, y, snLength, snGirth, s1);
}*/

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
        snY = snY + snLength;
        break;

        case 'W':
        snY = snY - snLength;
        break;
        
        case 'D':
        snX = snX + snGirth;
        break;

        case 'A':
        snX = snX - snGirth;
        break;
    }

}

void sneic::updateOtherMove(int x, int y) {
    snX = x;
    snY = y;
}

bool sneic::clock() {
    tick++;
    if(tick > 10){
        tick = 0;
        return true;
    }
    else {
        return false;
    }
}

void sneic::generateMap() {
    for(int i = 0; i < mY; i += 1) {
        for(int j = 0; j < mX; j += 1) {
            if((i + j) % 2 == 0) {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, m1);
            }
            else {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, m2);
            }
            if(i == 0 || j == 0 || i == (mY - 1) || j == (mX - 1)) {
                DrawRectangle(j * snGirth, i * snLength, snLength, snGirth, m3);
            }           
        }
    }
}

void sneic::collisionCheck() {
    if (snX <= 0 || snX >= (GetScreenWidth() - snGirth) || snY <= 0 || snY >= (GetScreenHeight() - snLength)) {
        CloseWindow();
    }
}

void apple::genApValues() {   
    for(int i = 1; i < mY - 1; i += 1) {
        apRndmY.push_back(i);
    }
    for(int j = 1; j < mX - 1; j += 1) {
        apRndmX.push_back(j);
    }
    rndmGenerated = true;
}

void apple::placeRandomApple() {

    if(appleSpawned == false){
        apX = GetRandomValue(apRndmX.front(), apRndmX.back());
        apY = GetRandomValue(apRndmY.front(), apRndmY.back());
    }

    DrawCircle(apX * snRefG + snRefG / 2, apY * snRefL + snRefL / 2, apLength / 2, a1);

    appleSpawned = true;
}

void apple::checkAppleEaten(int x, int y) {
    if(x == (apX * snRefG) && y == (apY * snRefL)) {
        appleSpawned = false;
        score += 1;
    }
}

bool apple::getRGStatus() {
    return rndmGenerated;
}

int apple::getScore() {
    return score;
}
