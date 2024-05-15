#include <iostream>
#include <SFML/Graphics.hpp>
#include "SnakeLogic.h"
#include "SnakeSFMLView.h"
//chrono
int main() {
    sf::RenderWindow window(sf::VideoMode(900, 900), "Snake w C++/SFML");
    window.setVerticalSyncEnabled(false);
    window.setFramerateLimit(30);

    SnakeLogic snake;
    //snake.debug_display();

    SnakeSFMLView view (snake, window);
    snake.update();
    view.draw(window);





    //SnakeSFMLController ctrl (snake, view, window);//mna pewno window i waz ale dodatkowo mozna delkaracje tego window
    //ctrl.play

    return 0;
}


/*
 * - debug_display()  - wyświetlającą stan gry w dowolny wygodny dla Was sposób

- update() - aktualizuje model

-- przemieszcza węża

-- uwzględnia zjedzienie czegoś i/lub kolizje

- turn ( LEFT | RIGHT ) - "skręca" wężem w lewo lub prawo


Następnie proszę dodać graficzną wizualizację stanu planszy. Proszę ją przetestować bez implementacji całej rozgrywki

Po przetestowaniu widoku możecie przejść do implementacji obsługi klawiatury i myszy.


Efektem końcowym powinna być gra, w której będziecie mieli

1. Ekran powitalny z możliwością wyboru poziomu (decyzję o tym w jaki sposób ten poziom trudności zaimplementować pozostawiam Wam - może to być np. prędkość węża, to jak szybko zwiększa się jego długość, dodatkowe przeszkody na planszy)


2. Właściwa rozgrywka


3. Ekran z wynikami - na ekranie końcowym powinno wyświetlać się 10 najlepszych wyników. Wyniki powinny być przechowywane w pliku.
 */