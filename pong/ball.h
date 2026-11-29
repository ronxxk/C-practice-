#pragma once

#include <SFML/Graphics.hpp>
#include <iostream>

class Ball{
protected:
    sf::CircleShape ball{};
    float x_vel = 0.1f;
    float y_vel = -0.1f;
    
public:

    Ball() {
        ball.setRadius({20.f});
        ball.setPosition({200.f, 150.f});
        ball.setOutlineThickness(2.f);
        ball.setOutlineColor(sf::Color::Black);
    }
    void draw(sf::RenderWindow& window)
    {
        window.draw(ball);
    }
    void moveball(sf::RenderWindow& window, const sf::FloatRect& otherBounds){
        sf::Vector2f pos = ball.getPosition();
        sf::FloatRect ballbound = ball.getGlobalBounds();


        float x = pos.x;
        float y = pos.y;

        if (const std::optional<sf::FloatRect> intersection = ballbound.findIntersection(otherBounds)) {
            // Basic bounce: reverse vertical velocity (good for Pong/Breakout)
            x_vel *= -1.f;
        }     

        if (x <= 0 or x >= 760)
        {
            x_vel *= -1;
        }
        if (y <= 0 or y >= 560)
        {
            y_vel *= -1;
        }



        x += x_vel;
        y += y_vel;


        ball.move({x_vel, y_vel});
        
    };
};