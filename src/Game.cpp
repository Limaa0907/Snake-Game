#include "../include/Game.h"
#include "../include/Utils.h" 
#include <iostream>

GAME::GAME(int w, int h) : width_of_map(w), height_of_map(h), score(0), snake(w/2, h/2), game_over(false), fruit(0,0) {
  fruit._generateFruit(width_of_map, height_of_map, snake._getBody());
}

void GAME::_run(){
  while(!game_over){
    _processEvents();
    _update();
    _render();
    sleepMs(90);
  }
}

void GAME::_processEvents(){
  char input = getInputNonBlocking();
  if(!input){ return; }
  
  switch(input){
    case 'w':
    case 'W':
      snake._setDirection(Up);
      break;
    case 's':
    case 'S':
      snake._setDirection(Down);
      break;
    case 'a':
    case 'A':
      snake._setDirection(Left);
      break;
    case 'd':
    case 'D':
      snake._setDirection(Right);
      break;
    case 'q':
    case 'Q':
      game_over = true;
      break;
    default:
      break;
  }
}

void GAME::_render(){
  _clearScreen();

  Point fruitPos = fruit._getPosition();
  const auto& snakeBody = snake._getBody();

  for(int y = 0; y < height_of_map; y++){
    for (int x = 0; x < width_of_map; x++){
      if(y == 0 || y == height_of_map - 1 || x == 0 || x == width_of_map - 1){
        std::cout << '#';
        continue;
      }
      
      if(x == fruitPos.x && y == fruitPos.y){
        std::cout << 'x';
        continue;
      }

      bool printedSnake = false;
      for(size_t i = 0; i < snakeBody.size(); i++){
        if(x == snakeBody[i].x && y == snakeBody[i].y){
          std::cout << (i == 0 ? '@' : 'o'); 
          printedSnake = true;
          break;
        }
      }

      if(printedSnake){ continue; }
      std::cout << ' ';
    }
    std::cout << '\n';
  }

  std::cout << "Score: " << score << std::endl;
  if(game_over){
    std::cout << "\nGAME OVER\n";
  }
}

void GAME::_update(){
  Point head = snake._getHead();
  Point fruitPos = fruit._getPosition();
  if(head == fruitPos){
    score += 10;
    snake._grow();
    fruit._generateFruit(width_of_map, height_of_map, snake._getBody());
  } 
  else{
    snake._move();
  }
  _checkCollisions();
}

void GAME::_checkCollisions(){
  Point head = snake._getHead();
  if(head.x <= 0 || head.x >= width_of_map - 1 || head.y <= 0 || head.y >= height_of_map - 1){
    game_over = true;
    return;
  }

  const auto& body = snake._getBody();
  for(size_t i = 1; i < body.size(); i++){
    if(head == body[i]){
      game_over = true;
      return;
    }
  }
}

