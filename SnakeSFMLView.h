#ifndef SNAKE_SNAKESFMLVIEW_H
#define SNAKE_SNAKESFMLVIEW_H

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics.hpp>
#include "SnakeLogic.h"

class SnakeSFMLView {
    SnakeLogic& snake;

    int width;
    int height;
    int cellsize;

    sf::CircleShape part_of_snake;
    sf::RectangleShape frame;

public:
    SnakeSFMLView(SnakeLogic &s, sf::RenderWindow& window);

    void draw(sf::RenderWindow& window);

};


#endif //SNAKE_SNAKESFMLVIEW_H