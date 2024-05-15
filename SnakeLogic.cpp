#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    snakepos.push_back( sf::Vector2i(2,4) );

    std::cout << snakepos[0].x << " ";
    std::cout << snakepos[0].y << std::endl;
}

void SnakeLogic::debug_display() const {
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
