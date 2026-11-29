#include <SFML/Graphics.hpp>
#include <iostream>
#include "Pad.h"
#include "ball.h"
#include "computer.h"


int main()
{
    sf::RenderWindow window(sf::VideoMode({800, 600}), "PONG");
    Pad playerPad;
    Ball ball;
    Computer computer;

    while (window.isOpen())
    {
        while (const auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        bool outOfBounds = ball.isoutofbound();

        if (!outOfBounds) 
        {
            ball.moveball(window, playerPad.getBounds(), computer.getBounds());
            playerPad.movePaddle(window);
            computer.movePaddle(window);

            window.clear(sf::Color::Black);
            
            ball.draw(window);
            playerPad.draw(window);
            computer.draw(window);
            window.display();        
        }
        else 
        {
            window.close();
        }
    }

    return 0;
}