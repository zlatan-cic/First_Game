#pragma once

#include <SFML/Graphics.hpp>
#include <string>

namespace UIHelper
{
    void drawCenteredText(sf::RenderWindow& window, const sf::Font& font, const std::string& message, float y, unsigned int size, sf::Color color = sf::Color::White);

}