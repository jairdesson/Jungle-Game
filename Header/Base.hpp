#pragma once
#include <SFML/Graphics.hpp>
#include "Player.hpp"
#include "Enemy.hpp"
#include "DisplayManager.hpp"



namespace Jungle
{
	class Base
	{
		// Private
	private:
		// Display Manager
		DisplayManager* Instance;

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