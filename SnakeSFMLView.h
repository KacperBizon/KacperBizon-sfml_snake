//
// Created by TrevorWorek on 15-May-24.
//

#ifndef SNAKE_SNAKESFMLVIEW_H
#define SNAKE_SNAKESFMLVIEW_H

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics.hpp>
#include "SnakeLogic.h"

class SnakeSFMLView {

    //sf::CircleShape part_of_snake;

public:
    SnakeSFMLView(SnakeLogic &snake, sf::RenderWindow& window);

    //void draw(sf::RenderWindow& window);

};


#endif //SNAKE_SNAKESFMLVIEW_H