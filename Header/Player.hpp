#pragma once
#include <SFML/Graphics.hpp>

namespace Player
{
	// Class Player
	class Player
	{
		// Private
	private:
		// Player Body
		sf::RectangleShape Body;

		// Speed
		sf::Vector2f Speed;

		// Initialize
		void Initialize();

		// Public
	public:
		// Constructor
		Player();

		// Constructor Body
		Player(const sf::RectangleShape Body);

		// Constructor Position Size
		Player(const sf::Vector2f Position, const sf::Vector2f Size);

		// Destructor
		~Player();

		// GetBody
		const sf::RectangleShape GetBody();

		// Movement
		void Movement();
	};
}