#include "../include/Utils.h"
#include <random>
#include <termios.h>
#include <unistd.h>
#include <fcntl.h>
#include <chrono>
#include <thread>

void _clearScreen(){
#ifdef _WIN32
  system("cls");
#else 
  system("clear");
#endif
}

int _randomInt(int min, int max){
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dist(min, max);
  int num = dist(gen);
  return num;
}

char getInputNonBlocking(){
  char ch;
  struct termios oldt, newt;

  tcgetattr(STDIN_FILENO, &oldt);
  newt = oldt;
  newt.c_lflag &= ~(ICANON | ECHO);
  tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    
  int oldf = fcntl(STDIN_FILENO, F_GETFL, 0);
  fcntl(STDIN_FILENO, F_SETFL, oldf | O_NONBLOCK);

  ch = getchar();

  tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
  fcntl(STDIN_FILENO, F_SETFL, oldf);

  if(ch != EOF){ return ch;}
  return 0;
}

void sleepMs(int ms){
  std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}
