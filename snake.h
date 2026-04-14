#ifndef SNAKE
#define SNAKE

#include<raylib.h>
#include<vector>
#include<iostream>

class sneic {
   private:
   
   char lastMove; // remembers key input
   char memMove;

   const int snGirth = 50; // snake dimensions
   const int snLength = 50;

   int tick = 1;

   Color m1{211, 237, 161, 255}; // map color
   Color m2{157, 184, 108, 255};
   Color m3{50, 92, 61, 255};
   Color s1{139, 87, 131, 255}; // snake color

   bool deathStatus = true;

   protected:

   int snX; // snake X position
   int snY; // snake Y position

   int snRefG = snGirth; // feed values for inherited classes
   int snRefL = snLength;
   int mX = GetScreenWidth() / snLength; // grid values for map generation
   int mY = GetScreenHeight() / snGirth;

   public:
   sneic();

   int getSnX(); // fetch functions for the apple eating system
   int getSnY();

   void drawMainBodi(); // draws snake

   void updateMove(char key); // moves snake grid by grid based on key input
   
   void updateOtherMove(int x, int y); /* the body parts see where the head/bodypart
                                          in front of them used to be and move accordingly*/
   void generateMap(); // generates map
   void collisionCheck(); // checks for wall collision

   void killSnake(); // "sudo rm -rf"'s the snake :)

   char keyDetect(); // detects key input
   char preventOuroboros(char key); // gave up on this, might fix later

   bool clock(); // tick-based movement for snake
   bool getLifeStatus(); // checks if the snake is alive
};

class apple : public sneic {
   private:

   const int apLength = 30; // apple dimensions
   const int apGirth = 30;
   int apX; // apple random positions generated with the vector
   int apY;

   int score = 0; // eaten apple contor

   std::vector<int> apRndmX;
   std::vector<int> apRndmY;

   bool rndmGenerated = false; // checks if the vector table has been created
   bool appleSpawned = false; // checks apple existence

   Color a1{140, 39, 63, 255}; // apple color

   public:

   bool getRGStatus(); // checks rndmGenerated
   
   void genApValues(); // generates the vector table
   void placeRandomApple(); // spawns apples
   void checkAppleEaten(int x, int y); // checks for grid collision between head and apple
   void printScore(); // prints the score in the top left of the screen
   void printDeathScreen(); // death screen with message + score

   int getScore(); // fetches the score

};

#endif
