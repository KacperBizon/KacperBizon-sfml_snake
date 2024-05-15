#include <iostream>
#include <SFML/Graphics.hpp>
#include "SnakeLogic.h"
#include "SnakeSFMLView.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Snake w C++/SFML");
    window.setVerticalSyncEnabled(false);
    window.setFramerateLimit(30);

    SnakeLogic snake;
    //snake.debug_display();

    SnakeSFMLView view (snake, window);
    //MSTextController ctrl (snake, view, window);

    return 0;
}
