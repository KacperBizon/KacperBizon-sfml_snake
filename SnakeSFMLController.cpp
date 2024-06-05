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








            if (event.type == sf::Event::MouseButtonPressed)
            {
//int row = (event.mouseButton.y - offset_y) / size;
//int col = (event.mouseButton.x - offset_x) / size;

            }









        }
        window.clear( );

        view.draw(window);
        window.display();
    }
}
