#include "SnakeLogic.h"

SnakeLogic::SnakeLogic()
{
    snakepos.emplace_back(615,165);
    for(int i = 1; i < 200; i++)
    {
        snakepos.emplace_back(615,164);
    }
    currentDirection = DOWN;
    previousDirection = DOWN;
}

void SnakeLogic::debug_display() const
{
    if(currentTime.asMilliseconds() % 1000 == 0) {
        std::cout << currentTime.asMilliseconds() << std::endl;
        std::cout << previousTime.asMilliseconds() << std::endl;
        std::cout << appleTime << std::endl;
        std::cout << std::endl;

        if (!nextmove.empty())
            std::cout << nextmove[0] << std::endl;

        std::cout << currentDirection << std::endl;
        std::cout << previousDirection << std::endl;
        std::cout << std::endl;

        if (!snakepos.empty())
            std::cout << "x: " << snakepos[0].x << "     y: " << snakepos[0].y << std::endl;
        std::cout << std::endl;

        std::cout << length << std::endl;
        std::cout << speed << std::endl;
        std::cout << score << std::endl;
    }
}

void SnakeLogic::update()
{
    if(!isAlive())
        return;

    currentTime = clock.getElapsedTime();
    int elapsedTime = (currentTime.asMilliseconds() - previousTime.asMilliseconds());
    appleTime += elapsedTime;
    previousTime = currentTime;

    //score
    score += elapsedTime / 10;

    //apple
    if(appleTime > 2000)
    {
        addApple();
        appleTime -= 2000;
    }


    //moves
    MovesToMake += (speed  * static_cast<float>(elapsedTime));

    while(MovesToMake > 0)
    {
        ++consecutiveMovesCounter;

        if(!isAlive())
                return;

        if(WasAppleEaten())
            score += 500;

        goForward();

        if(consecutiveMovesCounter >= bodysize * 2)
        {
            if(!nextmove.empty())
            {
                currentDirection = nextmove[0];
                previousDirection = nextmove[0];

                nextmove.erase(nextmove.begin());
            }
            consecutiveMovesCounter = 0;
        }
        --MovesToMake;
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

sf::Vector2i SnakeLogic::get_snake_pos(int element)
{
    return snakepos[element];
}

void SnakeLogic::turn(sf::Keyboard::Key &key)
{
    switch(key)
    {
        case sf::Keyboard::A:
        case sf::Keyboard::Left:
            pushMove(LEFT, RIGHT);
            break;

        case sf::Keyboard::W:
        case sf::Keyboard::Up:
            pushMove(UP, DOWN);
            break;

        case sf::Keyboard::D:
        case sf::Keyboard::Right:
            pushMove(RIGHT, LEFT);
            break;

        case sf::Keyboard::S:
        case sf::Keyboard::Down:
            pushMove(DOWN, UP);
            break;

        default:
            break;
    }
}

void SnakeLogic::pushMove(direction move, direction moveNotToTake)
{
    if(nextmove.empty())
    {
        if(previousDirection != moveNotToTake)
            nextmove.push_back(move);
    }
    else
    {
        if (nextmove.back() != moveNotToTake)
            nextmove.push_back(move);
    }
}

bool SnakeLogic::isAlive() {

    int x = snakepos[0].x;
    int y = snakepos[0].y;

    //left right
    if ((snakepos[0].x < 1 * bodysize) || (snakepos[0].x > width - 3 * bodysize))
        return false;
    //up down
    if ((snakepos[0].y < 1 * bodysize) || (snakepos[0].y > width - 3 * bodysize))
        return false;

    for (int i = 1; i < length; ++i)
    {
        if((x == snakepos[i].x) && (y == snakepos[i].y))
        {
            return false;
        }


    }


    return true;
}

void SnakeLogic::addApple() {
    sf::Vector2i applepos;

    do{
        applepos = sf::Vector2i((rand() % 29) * 30 + 15, (rand() % 29) * 30 + 15);

    }while (std::find(snakepos.begin(), snakepos.end(), applepos) != snakepos.end());

    apple.emplace_back(applepos);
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

unsigned int SnakeLogic::get_AppleCount() const
{
    return apple.size();
}

sf::Vector2i SnakeLogic::get_apple_pos(int element)
{
    return apple[element];
}

bool SnakeLogic::WasAppleEaten()
{
    for (unsigned int i = 0; i < get_AppleCount(); ++i)
        if((snakepos[0].x == apple[i].x) && (snakepos[0].y == apple[i].y))
        {
            apple.erase(apple.begin() + static_cast<int>(i));

            length += 100;
            for(int j = 0; j < 100; ++j)
            {
                snakepos.emplace_back(snakepos[length - 101].x, snakepos[length - 101].y);
            }
            return true;
        }
    return false;
}

int SnakeLogic::get_score() const {
    return score;
}

void SnakeLogic::setTime()
{
    previousTime = clock.getElapsedTime();
}
