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
    std::vector<sf::Color> colorTable;

    sf::CircleShape part_of_snake;
    sf::RectangleShape frame;
    sf::CircleShape apple;
    sf::Font font;
    sf::Text text;

public:
    explicit SnakeSFMLView(SnakeLogic &s);

    void draw(sf::RenderWindow& window);
    void drawLeaderboard(sf::RenderWindow& window);

    void changeSnakeColor();
};


#endif //SNAKE_SNAKESFMLVIEW_H