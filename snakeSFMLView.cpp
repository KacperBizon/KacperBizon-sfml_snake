#include "snakeSFMLView.h"

snakeSFMLView::snakeSFMLView(snake& s, sf::RenderWindow& window) : s(s)
{



}

/*
void snakeSFMLView::draw(sf::RenderWindow& window)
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
        //view.draw(window);
        window.display();
    }
}
*/
