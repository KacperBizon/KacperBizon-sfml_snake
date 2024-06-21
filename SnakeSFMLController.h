#ifndef SNAKE_SNAKESFMLCONTROLLER_H
#define SNAKE_SNAKESFMLCONTROLLER_H

#include "SnakeSFMLView.h"
#include <SFML/Graphics.hpp>
#include <iostream>
#include <fstream>

class SnakeSFMLController {
    sf::RenderWindow window;

    SnakeLogic& snake;
    SnakeSFMLView view;

    sf::Font font;

    std::vector<int> scores;
    void drawScores();

    enum MenuOption {
        EASY,
        MEDIUM,
        HARD,
        LEADERBOARD,
        NONE
    };

    int HighlightedOption = 0;
    MenuOption SelectedOption = NONE;

public:
    SnakeSFMLController(SnakeLogic &s, const SnakeSFMLView &v);

    void play();
    void playgame(sf::Event& event);
    void leaderboard(sf::Event& event);
};


#endif //SNAKE_SNAKESFMLCONTROLLER_H
