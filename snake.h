#ifndef SNAKE
#define SNAKE

#include<raylib.h>
#include<vector>
#include<iostream>

class sneic {
   private:
   char lastMove;

   const int snGirth = 50; // snake dimensions
   const int snLength = 50;


   int tick = 1;

   Color g1{211, 237, 161, 255};
   Color g2{157, 184, 108, 255};
   Color g3{50, 92, 61, 255};
   Color r1{140, 39, 63, 255};

   protected:

   int snX = 2 * snLength; // snake X position
   int snY = GetScreenHeight() / 2; // snake Y position

   int snRefG = snGirth; 
   int snRefL = snLength;
   int mX = GetScreenWidth() / snLength;
   int mY = GetScreenHeight() / snGirth;

   public:

   int getSnX();
   int getSnY();

   void printsn() { // debug purposes, will deleate later
      std::cout << "snake:" << snX << "," << snY << std::endl;
   }

   void drawBodi(); // draws snake
   void updateMove(char key); // moves snake grid by grid based on key input
   void generateMap(); // generates map
   void collisionCheck(); // checks for wall collision

   char keyDetect(); // detects key input

   bool clock(); // tick-based movement for snake
};

class apple : public sneic {
   private:

   const int apLength = 25;
   const int apGirth = 25;
   int apX;
   int apY;

   std::vector<int> apRndmX;
   std::vector<int> apRndmY;

   bool rndmGenerated = false;
   bool appleSpawned = false;

   Color a1{240, 110, 151, 255};

   public:

   bool getRGStatus();
   
   void genApValues();
   void placeRandomApple();
   void checkAppleEaten(int x, int y);

   void printap() { // debug purposes, will deleate later
      std::cout<< "snake:" << getSnX() << "," << getSnY() << " ; " << "apple:" << apX * snRefG << "," << apY * snRefL << std::endl;
   }

};


#endif
