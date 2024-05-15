#include "SnakeSFMLView.h"
#include <iostream>

SnakeSFMLView::SnakeSFMLView(SnakeLogic &s, sf::RenderWindow& window) : snake (s)
{
    height = snake.get_height();
    width = snake.get_width();
    cellsize = width / 30;

    frame.setSize(sf::Vector2f(width - cellsize, height - cellsize));
    frame.setOutlineThickness(cellsize / 2);
    frame.setPosition(cellsize / 2, cellsize / 2);
    frame.setFillColor(sf::Color(170, 170, 220));
    frame.setOutlineColor(sf::Color(30,150,17));

    part_of_snake.setRadius(cellsize);
    part_of_snake.setFillColor(sf::Color(12, 34, 8));

    while (window.isOpen())
    {
        sf::Event event{};
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::MouseButtonPressed)
            {
                //int row = (event.mouseButton.y - offset_y) / size;
                //int col = (event.mouseButton.x - offset_x) / size;

            }
        }
        window.clear( );







        window.draw(frame);







        //view.draw(window);
        window.display();
    }
}

void SnakeSFMLView::draw(sf::RenderWindow &window)
{
    std::cout << std::endl << snake.get_snake_pos(0).x << " ";
    //std::cout << snakepos[0].y << std::endl;
}
