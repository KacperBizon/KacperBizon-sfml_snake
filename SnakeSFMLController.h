#ifndef SNAKE_SNAKESFMLCONTROLLER_H
#define SNAKE_SNAKESFMLCONTROLLER_H

#include "SnakeSFMLView.h"
#include <SFML/Graphics.hpp>
#include <iostream>

class SnakeSFMLController {
    sf::RenderWindow window;

    SnakeLogic& snake;
    SnakeSFMLView view;

public:
    SnakeSFMLController(SnakeLogic &s, const SnakeSFMLView &v);

    void play();

};


#endif //SNAKE_SNAKESFMLCONTROLLER_H
