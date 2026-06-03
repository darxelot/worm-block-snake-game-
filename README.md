This is a project I made in order to learn some of the raylib library + some new C++ concepts.

Controlls: W A S D

I know this probably won't see the light of the day on other systems, as I don't know docker (and bcz i only attached the c++ files, and not the cmake, json and others), 
but here are some known issues:
1. I wanted to add movement restriction (if the snakes moves by W, it can't switch on S, or if it moves by D, it can't switch on A), but I couldn't implement it.
   So right now the game just ends if the snakes goes the oposite direction, into itself, or if it runs into a wall.
   The biggest issue appears when the snake is 2 blocks, because the selfCollision function doesn't get triggered, and the snake can just do 180s.
   The selfCollision function starts working at 3+ body parts (including the head)
3. I don't know yet how to add images, so the snake is made out of purple rounded rectangles, and the apples are circles.

   !! I will solve these issues if I ever get back on working on this project !!

Functions I would like to add in the future:
1. Local highscore memorization using a text file
2. A start screen with some interactible buttons

Other than that, it's a basic snake game that I had fun working on :)

<img width="600" height="472" alt="34bf4225d55ef51c3967ae1b8b4e42a1" src="https://github.com/user-attachments/assets/d98afdba-ffda-48c4-a005-0f265bdbc131" />
