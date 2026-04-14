#include "snake.h"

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
    Rectangle rec = {snX, snY, snLength, snGirth};
    DrawRectangleRounded(rec, 0.6, 3, s1);
}

void sneic::killSnake() {
    deathStatus = false;
}

bool sneic::getLifeStatus() {
    return deathStatus;
}

char sneic::keyDetect() {

    if (IsKeyDown(KEY_S)) {      
        lastMove = 'S';
    }
    else if (IsKeyDown(KEY_W)) {    
        lastMove = 'W';
    }
    else if (IsKeyDown(KEY_D)) {   
        lastMove = 'D';
    }
     else if (IsKeyDown(KEY_A)) {  
        lastMove = 'A';
    }

    return lastMove;
}

/* char sneic::preventOuroboros(char key){
    memMove = lastMove;
    if(key == 'S' && memMove == 'W'){
        key = 'W';  
    }
    else if(key == 'W' && memMove == 'S'){
        key = 'S';
    }
    else if(key == 'A' && memMove == 'D'){
        key = 'D';
    }
    else if(key == 'D' && memMove == 'A'){
        key = 'A';
    }
    return key;
    memMove = key;
} */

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
    if(tick > 7){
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
        killSnake();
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

void apple::printScore() {
    DrawText(TextFormat("Score: %02i", score), GetScreenWidth()/20, GetScreenHeight()/90, 40, RED);
}

void apple::printDeathScreen() {
    ClearBackground(a1);
    DrawText(TextFormat("Score: %02i", score), GetScreenWidth()/3, GetScreenHeight()/2, 80, WHITE);
    DrawText(TextFormat("YOU HAVE DIED :("), GetScreenWidth()/7, GetScreenHeight()/3, 80, WHITE);
}