#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    snakepos.push_back( sf::Vector2i(2,4) );

    std::cout << snakepos[0].x << " ";
    std::cout << snakepos[0].y << std::endl;
}

void SnakeLogic::debug_display() const
{
    for(int row = 0; row < height; ++row)
    {
        std::cout << '#';
        for(int col = 0; col < width; ++col)
        {
            if(row == 0)
                std::cout << '#';
            else if(row == height - 1)
                std::cout << '#';
            else
                std::cout << "-";
        }

        std::cout << '#';
        std::cout << std::endl;
    }
}

void SnakeLogic::update()
{
    sf::Time time = clock.getElapsedTime();
    std::cout << time.asSeconds() << std::endl;
}

int SnakeLogic::get_width()
{
    return width;
}

int SnakeLogic::get_height()
{
    return height;
}

int SnakeLogic::get_length() {
    return length;
}

sf::Vector2i SnakeLogic::get_snake_pos(int element) {
    return snakepos[element];
}
