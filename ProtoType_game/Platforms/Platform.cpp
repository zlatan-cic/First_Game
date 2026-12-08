#include "Platform.h"

Platform::Platform (const PlatformConfig& config, sf::Color color)
	:	m_behavior(config.behavior),
		m_speed(config.speed),
		m_minBound(config.minBound),
		m_maxBound(config.maxBound)
{
	m_shape.setSize(config.size);
	m_shape.setPosition(config.position);
	m_shape.setFillColor(color);

	if (m_behavior == PlatformBehavior::Rotate)
	{
		m_shape.setOrigin(config.size / 2.f);
		m_shape.setPosition(config.position + config.size / 2.f);

	}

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

void Platform::moveHorizontal(float dt)
{
	// ZAMPAMTI!!! Guard Clause
	if (m_minBound >= m_maxBound)
		return;
	// uzimamo x i y kordinatu
	sf::Vector2f position = m_shape.getPosition();

	position.x += m_speed * m_direction * dt;

	if (position.x >= m_maxBound)
	{
		position.x = m_maxBound;
		m_direction = -1.f;
	}
	else if (position.x <= m_minBound)
	{
		position.x = m_minBound;
		m_direction = 1.f;
	}

	m_shape.setPosition(position);

}

void Platform::rotate(float dt)
{
	m_shape.rotate(sf::degrees(m_speed * dt));


}

void Platform::moveVertical(float dt)
{
	if (m_minBound >= m_maxBound)
		return;

	sf::Vector2f position = m_shape.getPosition();

	position.y += m_speed * m_direction * dt;

	if (position.y >= m_maxBound)
	{
		position.y = m_maxBound;
		m_direction = -1.f;
	}
	else if (position.y <= m_minBound)
	{
		position.y = m_minBound;
		m_direction = 1.f;
	}

	m_shape.setPosition(position);
}

sf::Vector2f Platform::getDisplacement() const
{
	return m_displacement;
}

void Platform::update(float dt)
{
	const sf::Vector2f previousPosition = m_shape.getPosition();

	switch (m_behavior)
	{
	case PlatformBehavior::Static:
		break;

	case PlatformBehavior::MoveHorizontal:
		moveHorizontal(dt);
		break;

	case PlatformBehavior::MoveVertical:
		moveVertical(dt);
		break;

	case PlatformBehavior::Rotate:
		rotate(dt);
		break;
	}

	m_displacement = m_shape.getPosition() - previousPosition;
}

