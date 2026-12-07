#include "Platform.h"

Platform::Platform
(
	const PlatformConfig& config, sf::Color color
)
{
	m_shape.setSize(config.size);
	m_shape.setPosition(config.position);
	m_shape.setFillColor(color);
}

void Platform::draw(sf::RenderWindow& window) const
{
	window.draw(m_shape);
}

sf::FloatRect Platform::getBounds() const
{
	return m_shape.getGlobalBounds();
}

sf::Vector2f Platform::getPosition() const
{
	return m_shape.getPosition();
}