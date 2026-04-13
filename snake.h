#ifndef SNAKE
#define SNAKE

#include<raylib.h>

class sneic {
   private:
   char lastMove;
   int snLength = 50;
   int snGirth = 50;
   int mx = GetScreenWidth() / snLength;
   int my = GetScreenHeight() / snGirth;
   int refX = snLength;
   int refY = GetScreenHeight() / 2;
   int tick = 1;
   Color g1{211, 237, 161, 255};
   Color g2{157, 184, 108, 255};
   Color g3{50, 92, 61, 255};
   Color r1{140, 39, 63, 255};

   public:
   bool status = false;

   void drawBodi();
   char keyDetect();
   void updateMove(char key);
   bool checkAvaliable();
   void generateMap();


};



#endif
