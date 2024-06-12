#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    previousTime = clock.getElapsedTime();
    snakeDirection = DOWN;

    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
    snakepos.push_back( sf::Vector2i(180,60));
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






    if(isAlive() == 1)
    {
        if(currentTime.asMilliseconds() - previousTime.asMilliseconds() > 40 / speed) {

            steer();
            isAlive();
            previousTime = currentTime;
        }
    }






}

void SnakeLogic::steer()
{
    switch (snakeDirection) {
        case LEFT:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x - bodysize, snakepos[0].y));
            snakepos.pop_back();
            break;
        case UP:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x, snakepos[0].y - bodysize));
            snakepos.pop_back();
            break;
        case RIGHT:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x + bodysize, snakepos[0].y));
            snakepos.pop_back();
            break;
        case DOWN:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x, snakepos[0].y + bodysize));
            snakepos.pop_back();
            break;
    }
}

int SnakeLogic::get_width() const
{
    return width;
}

int SnakeLogic::get_height() const
{
    return height;
}

int SnakeLogic::get_length() const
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

bool SnakeLogic::isAlive() {
    //left right
    if((snakepos[0].x < 2 * bodysize) || (snakepos[0].x > width - 4 * bodysize))
        return false;
    //up down
    if((snakepos[0].y < 2 * bodysize) || (snakepos[0].y > width - 4 * bodysize))
        return false;

    return true;
}
