#pragma once
#include <SFML/Graphics.hpp>
#include "LevelConfig.h"
#include "../Platforms/PlatformBehavior.h"

class Platform
{
private:
	sf::RectangleShape m_shape;

	PlatformBehavior m_behavior;
	float m_speed;
	float m_minBound;
	float m_maxBound;

	float m_direction = 1.f;
	sf::Vector2f m_displacement = { 0.f, 0.f };

	void moveHorizontal(float dt);
	void moveVertical(float dt);
	void rotate(float dt);

public:
	Platform(const PlatformConfig& config, sf::Color color);

	void draw(sf::RenderWindow& window) const;

	sf::FloatRect getBounds() const;
	sf::Vector2f getPosition() const;
	sf::Vector2f getDisplacement() const;

	void update(float dt);
};