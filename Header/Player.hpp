#pragma once
#include <SFML/Graphics.hpp>
#include "Character.hpp"

namespace Jungle 
{
		// Class Player
		class Player : public Character
		{
			// Private
		private:
			// Initialize
			void Initialize();

			// Public
		public:
			// Constructor
			Player();

			// Constructor Position Size
			Player(const sf::Vector2f Position, const sf::Vector2f Size);

			// Destructor
			~Player();

			// Movement
			void Movement() override;
		};
	}