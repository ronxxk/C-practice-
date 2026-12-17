#pragma once

#include <SFML/Graphics.hpp>
#include <iostream>

class Ball{
protected:
    sf::CircleShape ball{};
    float x_vel = 0.1f;
    float y_vel = -0.1f;
    
public:
    int score1 = 0;
    int score2 = 0;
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
    
    void moveball(sf::RenderWindow& window, const sf::FloatRect& otherBounds, const sf::FloatRect& cpuBounds, int& score1, int& score2) {
        sf::FloatRect ballbound = ball.getGlobalBounds();
        for (const sf::FloatRect& paddle : {otherBounds, cpuBounds}) {
            if (const std::optional<sf::FloatRect> intersection = ballbound.findIntersection(paddle)) {
                if (ballbound.position.x < paddle.position.x) {
                    ball.move({-intersection->size.x, 0.f});
                    x_vel = -std::abs(x_vel);
                } else {
                    ball.move({intersection->size.x, 0.f});
                    x_vel = std::abs(x_vel);
                }
                ballbound = ball.getGlobalBounds();
                if (paddle == otherBounds) {
                    score1 += 1;
                    std::cout << "Player 1: " << score1 << '\n';
                } 
                else if (paddle == cpuBounds) {
                    score2 += 1;
                    std::cout << "CPU: " << score2 << '\n';
                }
            }
        }
        for (const sf::FloatRect& paddle : {otherBounds}) {
            if (const std::optional<sf::FloatRect> intersection = ballbound.findIntersection(paddle)) {
                score1 += 1;
                std::cout << score1;
            }
        }
        for (const sf::FloatRect& paddle : {otherBounds}) {
            if (const std::optional<sf::FloatRect> intersection = ballbound.findIntersection(paddle)) {
                score2 += 1;
                std::cout << score1;
            }
        }

        sf::Vector2f pos = ball.getPosition();
        if (pos.x <= 0 or pos.x >= 760) {
            x_vel *= -1;
        }
        if (pos.y <= 0 or pos.y >= 560) {
            y_vel *= -1;
        }

        ball.move({x_vel, y_vel});
    }

    bool isoutofbound(){
        sf::Vector2f pos = ball.getPosition();
        if (pos.x <= 0 or pos.x >= 760) {
            return true;
        }
        return false;
    }


};