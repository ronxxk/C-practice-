#pragma once

#include <SFML/Graphics.hpp>
#include <iostream>

class Computer{
protected:
    sf::RectangleShape rect{};
public:

    Computer() {
        rect.setSize({50.f, 150.f});
        rect.setPosition({760.f, 20.f});
        rect.setOutlineThickness(2.f);
        rect.setOutlineColor(sf::Color::Black);
    }
    void draw(sf::RenderWindow& window)
    {
        window.draw(rect);
    }
    void movePaddle(sf::RenderWindow& window){
        sf::Vector2f pos = rect.getPosition();
        float x = pos.x;
        float y = pos.y;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down) and y <= 440)
        {
            rect.move({0, 0.5f});
        }
        else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up) and y >= 10)
        {
            rect.move({0, -0.5f});
        }
    };
    
    sf::FloatRect getBounds() const {
        return rect.getGlobalBounds();
    }    
};