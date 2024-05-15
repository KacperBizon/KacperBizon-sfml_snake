#ifndef SNAKE_SNAKELOGIC_H
#define SNAKE_SNAKELOGIC_H

#include <iostream>
#include <SFML/Graphics.hpp>

class SnakeLogic{

    sf::Clock clock;
    std::vector <sf::Vector2i> snakepos;
    int length = 1;
    int speed = 30;
    enum direction  { LEFT, UP, RIGHT, DOWN };

    int height = 30*30;
    int width = 30*30;

public:
    SnakeLogic();

    void debug_display() const;
    void update();
    //turn();

    int get_width();
    int get_height();
    int get_length();
    sf::Vector2i get_snake_pos(int element);
};


#endif //SNAKE_SNAKELOGIC_H
