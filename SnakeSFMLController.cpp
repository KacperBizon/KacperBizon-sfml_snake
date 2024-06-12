#include "SnakeSFMLController.h"

SnakeSFMLController::SnakeSFMLController(SnakeLogic &s, const SnakeSFMLView& v) : window(sf::VideoMode(900, 900), "Snake w C++/SFML"), snake(s), view(v)
{
    window.setVerticalSyncEnabled(true);
    window.setFramerateLimit(60);

}

void SnakeSFMLController::play()
{
    while (window.isOpen())
    {
        snake.update();

        sf::Event event{};
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed)
            {
                if(event.key.code == sf::Keyboard::Escape)
                    window.close();

                snake.turn(event.key.code);
            }
        }
        window.clear( );

        view.draw(window);
        window.display();
    }
}
