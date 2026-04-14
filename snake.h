#ifndef SNAKE
#define SNAKE

#include<raylib.h>
#include<vector>
#include<iostream>

class sneic {
   private:
   char lastMove; // remembers key input

   const int snGirth = 50; // snake dimensions
   const int snLength = 50;


   int tick = 1;

   Color m1{211, 237, 161, 255}; // map color
   Color m2{157, 184, 108, 255};
   Color m3{50, 92, 61, 255};
   Color s1{140, 39, 63, 255}; // snake color

   protected:

   int snX; // snake X position
   int snY; // snake Y position

   int snRefG = snGirth; // feed values for inherited classes
   int snRefL = snLength;
   int mX = GetScreenWidth() / snLength; // grid values for map generation
   int mY = GetScreenHeight() / snGirth;

   public:
   //sneic(int x, int y);
   sneic();

   int getSnX(); // fetch functions for the apple eating system
   int getSnY();

   void printsn() { // debug purposes, will deleate later
      std::cout << "snake:" << snX << "," << snY << std::endl;
   }

   void drawMainBodi(); // draws snake
   //void drawOtherBodi(int x, int y);

   void updateMove(char key); // moves snake grid by grid based on key input
   void updateOtherMove(int x, int y);
   void generateMap(); // generates map
   void collisionCheck(); // checks for wall collision
   void addBody(int sc);

   char keyDetect(); // detects key input

   bool clock(); // tick-based movement for snake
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

   Color a1{240, 110, 151, 255}; // apple color

   public:

   bool getRGStatus(); // checks rndmGenerated
   
   void genApValues(); // generates the vector table
   void placeRandomApple(); // spawns apples
   void checkAppleEaten(int x, int y); // checks for grid collision between head and apple

   void printap() { // debug purposes, will deleate later
      std::cout<< "snake:" << getSnX() << "," << getSnY() << " ; " << "apple:" << apX * snRefG << "," << apY * snRefL << std::endl;
   }

   void scores() { // debug purposes, will deleate later
      std::cout<< score << std::endl;
   }

   int getScore();

};

#endif
