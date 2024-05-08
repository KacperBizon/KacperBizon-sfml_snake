#include <iostream>
#include "snake.h"
#include "snakeSFMLView.cpp"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Saper w C++/SFML");
    window.setVerticalSyncEnabled(false);
    window.setFramerateLimit(30);

    snake game;

    //game.debug_display();

    snakeSFMLView view (game, window);
    return 0;
}
