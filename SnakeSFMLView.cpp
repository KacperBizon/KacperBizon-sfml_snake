#include "SnakeSFMLView.h"
#include <iostream>

SnakeSFMLView::SnakeSFMLView(SnakeLogic &s) : snake (s)
{
    height = static_cast<float>(snake.get_height()) * cellsize;
    width = static_cast<float>(snake.get_width()) * cellsize;

    frame.setSize(sf::Vector2f(width - cellsize, height - cellsize));
    frame.setOutlineThickness(cellsize / 2);
    frame.setPosition(cellsize / 2, cellsize / 2);
    frame.setFillColor(sf::Color(170, 170, 220));
    frame.setOutlineColor(sf::Color(30,150,17));

    part_of_snake.setRadius(cellsize);
    part_of_snake.setFillColor(sf::Color(12, 34, 8));


}

void SnakeSFMLView::draw(sf::RenderWindow &window)
{
    std::cout << std::endl << snake.get_snake_pos(0).x << " ";

    window.draw(frame);

}
