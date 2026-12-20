#pragma once

#include <SFML/Graphics.hpp>

namespace Jungle
{
		// Class Base
		class Character
		{
			// Private
		private:


		protected:
			// Character Body
			sf::RectangleShape Body;

			// Character Speed
			sf::Vector2f Speed;

		public:
			// Constructor
			Character();

			// Constructor With Parameters Position And Size
			Character(const sf::Vector2f Position, const sf::Vector2f Size);

			// Destructor
			virtual ~Character();

			// Get Body
			const sf::RectangleShape& GetBody() const;

			// Movement Characters
			virtual void Movement();


		};
	}