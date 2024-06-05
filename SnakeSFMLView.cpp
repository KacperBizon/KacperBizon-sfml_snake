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






//length 2, cellsize/2, pushback dla 2 length w snakelogic.cpp

    for(int len = 0; len < snake.get_length(); ++len)
    {
        sf::Vector2i pos = snake.get_snake_pos(len);

        if(len != snake.get_length() - 1)
        {
            sf::Vector2i pos_intermediate = snake.get_snake_pos(len + 1);

            part_of_snake.setPosition( 0.5*(pos.x + pos_intermediate.x) * cellsize, 0.5*(pos.y + pos_intermediate.y) * cellsize);
            window.draw(part_of_snake);
        }



        part_of_snake.setPosition(pos.x * cellsize, pos.y * cellsize);
        window.draw(part_of_snake);



        part_of_snake.setPosition(snake.get_snake_pos(len).x * cellsize, snake.get_snake_pos(len).y * cellsize);
    }
}
