#include "../include/Fruit.h"
#include "../include/Utils.h"

FRUIT::FRUIT(int w, int h){
    position.x = w;
    position.y = h;
}

Point FRUIT::_getPosition(){
    return position;
}

void FRUIT::_generateFruit(int width, int height, const std::vector<Point>& snake_body){
  bool valid = false;
  while(!valid){
    auto x = _randomInt(0, width - 1);
    auto y = _randomInt(0, height - 1); 

    valid = true;
    for(auto i = 0; i < snake_body.size(); i++){
      if(x == snake_body[i].x && y == snake_body[i].y){
        valid = false;
        break;
      }
    }
    position.x = x;
    position.y = y;  
  }
} 
