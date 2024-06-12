#include "SnakeSFMLController.h"

SnakeSFMLController::SnakeSFMLController(SnakeLogic &s, const SnakeSFMLView& v) : window(sf::VideoMode(900, 900), "Snake w C++/SFML"), snake(s), view(v)
{
    window.setVerticalSyncEnabled(false);
    window.setFramerateLimit(30);

}

void SnakeSFMLController::play()
{
    while (window.isOpen())
    {
        sf::Event event{};
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();







            snake.update();




            if (event.type == sf::Event::KeyPressed)
            {
                snake.turn(event.key.code);
            }










        }
        window.clear( );

        view.draw(window);
        window.display();
    }
}
