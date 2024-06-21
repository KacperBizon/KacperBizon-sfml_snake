#ifndef SNAKE_SNAKELOGIC_H
#define SNAKE_SNAKELOGIC_H

#include <iostream>
#include <SFML/Graphics.hpp>
#include <deque>

class SnakeLogic{

    sf::Clock clock;
    sf::Time previousTime;
    sf::Time currentTime;
    int appleTime = 0;

    enum direction  { LEFT, UP, RIGHT, DOWN };
    std::vector <direction> nextmove;
    direction currentDirection;
    direction previousDirection;

    std::deque <sf::Vector2i> snakepos;
    float MovesToMake = 0;
    int consecutiveMovesCounter = 0;
    int length = 200;
    int score = 0;

    //apple
    std::vector <sf::Vector2i> apple;
    void addApple();

    //stale
    const int height = 900;
    const int width = 900;
    const int bodysize = 15;

    bool WasAppleEaten();

public:
    SnakeLogic();

    float speed = 0.2;

    void debug_display() const;

    void update();
    void setTime();
    void turn(sf::Keyboard::Key &);
    void pushMove(direction move, direction moveNotToTake);
    void goForward();
    bool isAlive();

    [[nodiscard]] int get_width() const;
    [[nodiscard]] int get_height() const;
    [[nodiscard]] int get_length() const;
    [[nodiscard]] int get_score() const;
    sf::Vector2i get_snake_pos(int element);

    [[nodiscard]] unsigned get_AppleCount() const;
    sf::Vector2i get_apple_pos(int element);
};


#endif //SNAKE_SNAKELOGIC_H
