#include <SFML/Graphics.hpp>
#include <iostream>
#include "Pad.h"
#include "ball.h"


class WindowMake{

};
int main()
{
    sf::RenderWindow window(sf::VideoMode({800, 600}), "PONG");
    Pad playerPad;
    Ball ball;

    while (window.isOpen())
    {
        while (const auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        ball.moveball(window, playerPad.getBounds());
        playerPad.movePaddle(window);

        window.clear(sf::Color::Black);
        
        ball.draw(window);
        playerPad.draw(window);

        window.display();
    }

    return 0;
}