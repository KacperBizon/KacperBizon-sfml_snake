#include "SnakeSFMLController.h"

SnakeSFMLController::SnakeSFMLController(SnakeLogic &s, const SnakeSFMLView& v) : window(sf::VideoMode(900, 900), "Snake w C++/SFML"), snake(s), view(v)
{
    window.setVerticalSyncEnabled(true);
    window.setFramerateLimit(60);

    font.loadFromFile("../arial.ttf");
}

void SnakeSFMLController::playgame(sf::Event& event)
{
    while (window.isOpen()) {
        snake.update();

        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Escape)
                    window.close();

                snake.turn(event.key.code);
            }
        }
        window.clear();

        if (!snake.isAlive()) {
            scores.emplace_back(snake.get_score());
            SelectedOption = LEADERBOARD;
            break;
        }

        view.draw(window);
        window.display();
    }
}

void SnakeSFMLController::play()
{

    std::vector<std::string> menuOptions = {"Easy", "Medium", "Hard", "Leaderboard"};
    std::vector<sf::Text> menuTexts(4);
    sf::Text InfoText;
    InfoText.setFont(font);
    InfoText.setString("use W S A D or/and UP DOWN LEFT RIGHT \nselect with enter");
    InfoText.setCharacterSize(25);
    InfoText.setPosition(50.f, 800.f);

    for (int i = 0; i < 4; ++i) {
        menuTexts[i].setFont(font);
        menuTexts[i].setString(menuOptions[i]);
        menuTexts[i].setCharacterSize(50);
        menuTexts[i].setPosition(300.f, 150.f + static_cast<float>(i) * 70.f);
    }

    while (window.isOpen())
    {
        sf::Event event{};

        window.clear(sf::Color(170, 170, 220, 255));


        switch(SelectedOption)
        {
            case NONE:
                //menu
                menuTexts[HighlightedOption].setFillColor(sf::Color::Red);
                while (window.pollEvent(event)) {
                    if (event.type == sf::Event::Closed)
                        window.close();

                    if (event.type == sf::Event::KeyPressed) {
                        switch (event.key.code) {
                            case sf::Keyboard::Up:
                            case sf::Keyboard::W:
                                menuTexts[HighlightedOption].setFillColor(sf::Color::White);
                                HighlightedOption = ((HighlightedOption - 1 + 4 ) % 4);
                                menuTexts[HighlightedOption].setFillColor(sf::Color::Red);
                                break;

                            case sf::Keyboard::Down:
                            case sf::Keyboard::S:
                                menuTexts[HighlightedOption].setFillColor(sf::Color::White);
                                HighlightedOption = (HighlightedOption + 1) % 4;
                                menuTexts[HighlightedOption].setFillColor(sf::Color::Red);
                                break;

                            case sf::Keyboard::Enter:
                                switch (HighlightedOption) {
                                    case EASY:
                                        SelectedOption = EASY;
                                        break;
                                    case MEDIUM:
                                        SelectedOption = MEDIUM;
                                        break;
                                    case HARD:
                                        SelectedOption = HARD;
                                        break;
                                    case LEADERBOARD:
                                        SelectedOption = LEADERBOARD;
                                        break;
                                    default:
                                        break;
                                }

                                break;
                            default:
                                break;
                        }
                    }
                }
                view.draw(window);
                window.draw(InfoText);
                for (int i = 0; i < 4; i++)
                    window.draw(menuTexts[i]);

                window.display();

                break;
            case EASY:
                snake.speed = 0.18;
                snake.setTime();
                playgame(event);
                break;
            case MEDIUM:
                snake.speed = 0.22;
                snake.setTime();
                playgame(event);
                break;
            case HARD:
                snake.speed = 0.26;
                snake.setTime();
                playgame(event);
                break;
            case LEADERBOARD:

                std::ifstream infile("../scoreboard.txt");

                if (infile.is_open())
                {
                    std::string line;
                    while ( getline (infile,line) )
                    {
                        scores.emplace_back(stoi(line));
                    }
                    infile.close();

                    std::sort(scores.begin(), scores.end(), std::greater<>());

                    std::ofstream outfile("../scoreboard.txt");
                    for(unsigned int i = 0; i < scores.size(); i++)
                    {

                       std::cout<< scores[i] << std::endl;
                        outfile << std::to_string(scores[i]) << std::endl;
                    }

                    outfile.close();
                }
                view.drawLeaderboard(window);

                leaderboard(event);
                break;
        }
    }
}

//jestem swiadomy ze bardzo nieladne rozwiazanie ale czas gonil za bardzo 21 :))
void SnakeSFMLController::leaderboard(sf::Event &event)
{
    while (window.isOpen())
    {
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed)
            {
                if(event.key.code == sf::Keyboard::Escape)
                    window.close();

            }
        }
        window.clear();

        view.drawLeaderboard(window);
        drawScores();
        window.display();
    }
}

void SnakeSFMLController::drawScores()
{
    sf::Text ScoreText;
    ScoreText.setFont(font);
    ScoreText.setCharacterSize(50);

    auto vector_size = scores.size();
    if (vector_size > 10)
        vector_size = 10;

    for (auto i = 0; i < vector_size; ++i)
    {
        ScoreText.setString(std::to_string(i + 1) + ") " + std::to_string(scores[i]));
        ScoreText.setPosition(300.f, 100.f + 50.f * static_cast<float>(i));

        window.draw(ScoreText);
    }
}