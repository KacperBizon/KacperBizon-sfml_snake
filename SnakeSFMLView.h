#ifndef SNAKE_SNAKESFMLVIEW_H
#define SNAKE_SNAKESFMLVIEW_H

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics.hpp>
#include "SnakeLogic.h"

class SnakeSFMLView {
    SnakeLogic& snake;

    float width;
    float height;
    float cellsize = 30;

    sf::CircleShape part_of_snake;
    sf::RectangleShape frame;

public:
    explicit SnakeSFMLView(SnakeLogic &s);

    void draw(sf::RenderWindow& window);

};


#endif //SNAKE_SNAKESFMLVIEW_H