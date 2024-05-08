#ifndef SNAKE_SNAKESFMLVIEW_H
#define SNAKE_SNAKESFMLVIEW_H

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics.hpp>
#include "snake.h"

class snakeSFMLView {
    snake& s;

    sf::CircleShape part_of_snake;
    sf::RenderWindow& window;

public:

    snakeSFMLView(snake &s, sf::RenderWindow& window);
    //void draw(sf::RenderWindow& window);


};


#endif //SNAKE_SNAKESFMLVIEW_H
