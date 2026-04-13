#ifndef SNAKE
#define SNAKE

#include<raylib.h>
#include<vector>

class sneic {
   private:
   char lastMove;

   int snGirth = 50;
   int snLength = 50;

   int snX = 2 * snLength;
   int snY = GetScreenHeight() / 2;

   int tick = 1;

   Color g1{211, 237, 161, 255};
   Color g2{157, 184, 108, 255};
   Color g3{50, 92, 61, 255};
   Color r1{140, 39, 63, 255};

   protected:

   int snRefX = snGirth;
   int snRefY = snLength;
   int mX = GetScreenWidth() / snLength;
   int mY = GetScreenHeight() / snGirth;

   public:

   void drawBodi();
   void updateMove(char key);  
   void generateMap();
   void collisionCheck();

   char keyDetect();

   bool clock();
};

class apple : public sneic {
   private:

   int apLength = 25;
   int apGirth = 25;
   int apX;
   int apY;

   std::vector<int> apRndmX;
   std::vector<int> apRndmY;

   bool rndmGenerated = false;
   bool appleSpawned = false;

   Color a1{240, 110, 151, 255};

   public:

   bool getRGStatus();
   bool getAppleSpawned();
   
   void genApValues();
   void placeRandomApple();

};


#endif
