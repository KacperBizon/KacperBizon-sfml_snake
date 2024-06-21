#include "SnakeSFMLView.h"
#include <iostream>

SnakeSFMLView::SnakeSFMLView(SnakeLogic &s) : snake (s)
{
    font.loadFromFile("../arial.ttf");
    text.setFont(font);
    text.setCharacterSize(50);
    text.setFillColor(sf::Color::White);
    text.setPosition(20.f, 10.f);

    height = static_cast<float>(snake.get_height());
    width = static_cast<float>(snake.get_width());

    frame.setSize(sf::Vector2f(width - cellsize, height - cellsize));
    frame.setOutlineThickness(cellsize / 2);
    frame.setPosition(cellsize / 2, cellsize / 2);
    frame.setFillColor(sf::Color(170, 170, 220));
    frame.setOutlineColor(sf::Color(30,150,17));

    part_of_snake.setRadius(cellsize / 2);
    apple.setRadius(cellsize / 2);
    apple.setFillColor(sf::Color(200, 17,40));

    colorTable.resize(4);
    colorTable[0] = sf::Color(rand() % 22 + 32, rand() % 22 + 54, rand() % 13 + 28);
    colorTable[1] = sf::Color(rand() % 22 + 32, rand() % 22 + 54, rand() % 13 + 28);
    colorTable[2] = sf::Color(rand() % 22 + 32, rand() % 22 + 54, rand() % 13 + 28);
    colorTable[3] = sf::Color(rand() % 22 + 32, rand() % 22 + 54, rand() % 13 + 28);
}

void SnakeSFMLView::draw(sf::RenderWindow &window)
{
    window.draw(frame);

    if(rand() % 120 == 0)
        changeSnakeColor();

    for(int len = 0; len < snake.get_length(); len+=5)
    {
        part_of_snake.setFillColor(colorTable[(len / 25) % 4]);

        sf::Vector2i pos;
        pos = snake.get_snake_pos(len);

        part_of_snake.setPosition(static_cast<float>(pos.x), static_cast<float>(pos.y));
        window.draw(part_of_snake);
    }

    for(unsigned int AppleNo = 0; AppleNo < snake.get_AppleCount(); ++AppleNo)
    {
        sf::Vector2i pos;
        pos = snake.get_apple_pos(static_cast<int>(AppleNo));

        apple.setPosition(static_cast<float>(pos.x), static_cast<float>(pos.y));
        window.draw(apple);
    }

    std::string scoreText = "Score: " + std::to_string(snake.get_score());
    text.setString(scoreText);
    window.draw(text);
}

void SnakeSFMLView::changeSnakeColor()
{
    colorTable[0] = sf::Color(rand() % 44 + 22, rand() % 44 + 44, rand() % 34 + 18);
    colorTable[1] = sf::Color(rand() % 44 + 22, rand() % 44 + 44, rand() % 34 + 18);
    colorTable[2] = sf::Color(rand() % 44 + 22, rand() % 44 + 44, rand() % 34 + 18);
    colorTable[3] = sf::Color(rand() % 44 + 22, rand() % 44 + 44, rand() % 34 + 18);
}

void SnakeSFMLView::drawLeaderboard(sf::RenderWindow &window)
{
    window.draw(frame);
}
