#ifndef SNAKE_SNAKELOGIC_H
#define SNAKE_SNAKELOGIC_H

#include <iostream>
#include <SFML/Graphics.hpp>


class SnakeLogic{

    sf::Clock clock;
    sf::Time currentTime;
    sf::Time previousTime;

    enum direction  { LEFT, UP, RIGHT, DOWN };
    direction snakeDirection;
    direction currentDirection;


    //stale na razie
    const int height = 900;
    const int width = 900;

    //zmienne wartosci dla snake
    std::vector <sf::Vector2i> snakepos;
    std::vector <direction> nextmove;

    int length = 400;
    float speed = 0.1;
    int bodysize = 15;
    int counter = 0;


public:
    SnakeLogic();

    void debug_display() const;

    void update();
    void turn(sf::Keyboard::Key &);
    void pushMove(direction move, direction moveNotToTake);
    void goForward();
    bool isAlive();

    [[nodiscard]] int get_width() const;
    [[nodiscard]] int get_height() const;
    [[nodiscard]] int get_length() const;
    sf::Vector2i get_snake_pos(int element);
};


#endif //SNAKE_SNAKELOGIC_H
