#pragma once
#include <SFML/Graphics.hpp>
#include "Character.hpp"
#include "Player.hpp"
#include "Enemy.hpp"



namespace Jungle
{
	class Base
	{
		// Private
	private:
		// Window
		sf::RenderWindow Window;
		
		// Characters Vector
		std::vector<Jungle::Character*> Characters;

		// Public
	public:// Constructor
		Base();

		// Destructor
		~Base();

		// Execute Code
		void Execute();
	};
}