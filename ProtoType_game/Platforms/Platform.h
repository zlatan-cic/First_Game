#pragma once
#include <SFML/Graphics.hpp>
#include "LevelConfig.h"

class Platform
{
private:
	sf::RectangleShape m_shape;
public:
	Platform(const PlatformConfig& config, sf::Color color);

	void update(float dt);
	void draw(sf::RenderWindow& window) const;

	sf::FloatRect getBounds() const;
	sf::Vector2f getPosition() const;
};