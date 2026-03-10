#include "../include/Snake.h"
#include "../include/Point.h"
#include <vector>


SNAKE::SNAKE(int startX, int startY){
  Point point(startX, startY);
  snake_body.push_back(point);
  direction = Right;
}

void SNAKE::_move(){    
  Point newHead = _getHead();
  if(direction == Up){ newHead.y -= 1; }
  else if(direction == Down){ newHead.y += 1; }
  else if (direction == Left){ newHead.x -= 1; }
  else if (direction == Right){ newHead.x += 1; }

  snake_body.insert(snake_body.begin(), newHead);
  snake_body.pop_back();
}

void SNAKE::_grow(){ 
  Point newHead = _getHead();
  if(direction == Up){ newHead.y -= 1; }
  else if(direction == Down){ newHead.y += 1; }
  else if (direction == Left){ newHead.x -= 1; }
  else if (direction == Right){ newHead.x += 1; }

  snake_body.insert(snake_body.begin(), newHead);
}

void SNAKE::_setDirection(Direction newDirection){
  if((direction == Up && newDirection == Down) || (direction == Down && newDirection == Up) || (direction == Left && newDirection == Right) || (direction == Right && newDirection == Left)){
    return;
  }
  direction = newDirection;
}

const std::vector<Point>& SNAKE::_getBody() const{
  return snake_body;
}

Point SNAKE::_getHead() const{
  return snake_body[0];
}

Point SNAKE::_getTail() const{
  return snake_body.back();
}
