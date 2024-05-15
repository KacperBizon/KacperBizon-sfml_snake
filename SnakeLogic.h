#ifndef SNAKE_SNAKELOGIC_H
#define SNAKE_SNAKELOGIC_H

#include <iostream>
#include <SFML/Graphics.hpp>

class SnakeLogic{

    std::vector <sf::Vector2i> snakepos;
    int length;

    int speed;
    enum direction  { LEFT, UP, RIGHT, DOWN };

    int height = 50;
    int width = 60;

public:
    SnakeLogic();

    void debug_display() const;
    //update();
    //turn();
};


#endif //SNAKE_SNAKELOGIC_H
