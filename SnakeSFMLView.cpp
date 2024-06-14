#include "SnakeSFMLView.h"
#include <iostream>

SnakeSFMLView::SnakeSFMLView(SnakeLogic &s) : snake (s)
{
    height = static_cast<float>(snake.get_height());
    width = static_cast<float>(snake.get_width());

    frame.setSize(sf::Vector2f(width - cellsize, height - cellsize));
    frame.setOutlineThickness(cellsize / 2);
    frame.setPosition(cellsize / 2, cellsize / 2);
    frame.setFillColor(sf::Color(170, 170, 220));
    frame.setOutlineColor(sf::Color(30,150,17));

    part_of_snake.setRadius(cellsize / 2);
    part_of_snake.setFillColor(sf::Color(12, 34, 8));
}

void SnakeSFMLView::draw(sf::RenderWindow &window)
{
    window.draw(frame);

    for(int len = 0; len < snake.get_length(); ++len)
    {
        sf::Vector2i pos;
        pos = snake.get_snake_pos(len);

//        if(len != snake.get_length() - 1)
//        {
//            sf::Vector2i pos_intermediate;
//            pos_intermediate = snake.get_snake_pos(len + 1);
//
//            part_of_snake.setPosition( 0.5*(pos.x + pos_intermediate.x), 0.5*(pos.y + pos_intermediate.y));
//            window.draw(part_of_snake);
//        }
        if(len % 25 == 0)
            part_of_snake.setFillColor(sf::Color(rand() % 44 + 12, rand() % 44 + 34, rand() % 34 + 8));

        part_of_snake.setPosition(pos.x, pos.y);
        window.draw(part_of_snake);


        //part_of_snake.setPosition(snake.get_snake_pos(len).x, snake.get_snake_pos(len).y);
    }
}
