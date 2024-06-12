#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    previousTime = clock.getElapsedTime();

    snakepos.push_back( sf::Vector2i(2,4) );
    snakepos.push_back( sf::Vector2i(2,5) );
}

void SnakeLogic::debug_display() const
{
    std::cout << '#';
    for(int row = 0; row < height; ++row)
    {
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
    currentTime = clock.getElapsedTime();





    //int distance = (currentTime.asMilliseconds() - previousTime.asMilliseconds())/speed;
    if(currentTime.asMilliseconds() - previousTime.asMilliseconds() > 30)
    {
        snakepos.insert(snakepos.begin() ,sf::Vector2i(snakepos[0].x + 1,snakepos[0].y));
        snakepos.pop_back();
    }






    previousTime = currentTime;
}

int SnakeLogic::get_width()
{
    return width;
}

int SnakeLogic::get_height()
{
    return height;
}

int SnakeLogic::get_length()
{
    return length;
}

sf::Vector2i SnakeLogic::get_snake_pos(int element)
{
    return snakepos[element];
}

void SnakeLogic::turn(sf::Keyboard::Key key)
{
    switch(key)
    {
        case sf::Keyboard::A:
            if (snakeDirection != RIGHT)
                snakeDirection = LEFT;
            break;

        case sf::Keyboard::W:
            if (snakeDirection != DOWN)
                snakeDirection = UP;
            break;

        case sf::Keyboard::D:
            if (snakeDirection != LEFT)
                snakeDirection = RIGHT;
            break;

        case sf::Keyboard::S:
            if (snakeDirection != UP)
                snakeDirection = DOWN;
            break;

        default:
            break;
    }
}
