#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    previousTime = clock.getElapsedTime();
    snakeDirection = DOWN;
    snakepos.push_back(sf::Vector2i(15,16));
    for(int i =1; i < 400; i++)
    {
        snakepos.push_back(sf::Vector2i(15,15));
    }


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








    //is alive i pozycja jako traktowana jako int ale wyslwietlanie jako float
    if(isAlive() == 1)
    {




    for(int i = 0; i < speed * (currentTime.asMilliseconds() - previousTime.asMilliseconds()); ++i)
        {
++counter;
            goForward();

            if(counter >= 30)
            {
                currentDirection = snakeDirection;
                counter = 0;
            }
        }



            isAlive();
            previousTime = currentTime;

    }








}

void SnakeLogic::goForward()
{
    switch (currentDirection) {
        case LEFT:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x - 1, snakepos[0].y));
            snakepos.pop_back();
            break;
        case UP:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x, snakepos[0].y - 1));
            snakepos.pop_back();
            break;
        case RIGHT:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x + 1, snakepos[0].y));
            snakepos.pop_back();
            break;
        case DOWN:
            snakepos.insert(snakepos.begin(), sf::Vector2i(snakepos[0].x, snakepos[0].y + 1));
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
        case sf::Keyboard::Left:
            if (snakeDirection != RIGHT)
                snakeDirection = LEFT;
            break;

        case sf::Keyboard::W:
        case sf::Keyboard::Up:
            if (snakeDirection != DOWN)
                snakeDirection = UP;
            break;

        case sf::Keyboard::D:
        case sf::Keyboard::Right:
            if (snakeDirection != LEFT)
                snakeDirection = RIGHT;
            break;

        case sf::Keyboard::S:
        case sf::Keyboard::Down:
            if (snakeDirection != UP)
                snakeDirection = DOWN;
            break;

        default:
            break;
    }
}

bool SnakeLogic::isAlive() {
    //left right
    if((snakepos[0].x < 1 * bodysize) || (snakepos[0].x > width - 3 * bodysize))
        return false;
    //up down
    if((snakepos[0].y < 1 * bodysize) || (snakepos[0].y > width - 3 * bodysize))
        return false;

    for(int i = 1; i < length; ++i)
        if(snakepos[0].x == snakepos[i].x && snakepos[0].y == snakepos[i].y)
           return false;


    return true;
}
//klinkniecie = ruch i nie da sie zmienic tylko wynonuje