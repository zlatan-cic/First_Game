#include "UIHelper.h"

namespace UIHelper
{
	void drawCenteredText(sf::RenderWindow& window, const sf::Font& font, const std::string& message, float y, unsigned int size, sf::Color color)
	{
		sf::Text text(font, message, size);
		text.setFillColor(color);

		const auto bounds = text.getLocalBounds();
		text.setOrigin(bounds.position + bounds.size / 2.f);

		text.setPosition({ window.getSize().x / 2.f, y });

		window.draw(text);
	}

}

