#ifndef SNAKE_SNAKE_H
#define SNAKE_SNAKE_H

#include <iostream>
#include <SFML/Graphics.hpp>
#include "Array2D.h"

class snake{

    std::vector <sf::Vector2i> snakepos;
    int length;

    int speed;
    enum direction  { LEFT, UP, RIGHT, DOWN };

    int height = 50;
    int width = 60;
    Array2D<int> board {height, width};

public:
    snake();

    void debug_display() const;
    //update();
    //turn();
};


#endif //SNAKE_SNAKE_H
