#ifndef GAME_H
#define GAME_H
#include "Snake.h"
#include "Fruit.h"

class GAME{
  private:
    int width_of_map;
    int height_of_map;
    int score;
    bool game_over;
    
    SNAKE snake;
    FRUIT fruit;

    void _processEvents();
    void _update();
    void _render();
    void _checkCollisions();
  public: 
    GAME(int w, int h);
    void _run();
};

#endif
