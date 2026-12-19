#pragma once
#include <SFML/Graphics.hpp>
#include "Player.hpp"



namespace Jungle
{
	class Base
	{
		// Private
	private:
		// Window
		sf::RenderWindow Window;
		
		// Player Character
		Player::Player Player;
		

		// Public
	public:// Constructor
		Base();

		// Destructor
		~Base();

		// Execute Code
		void Execute();
	};
}