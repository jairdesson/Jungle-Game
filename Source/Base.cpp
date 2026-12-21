#include "Base.hpp"

// Constructor
Jungle::Base::Base() : Characters(), Instance(DisplayManager::GetInstance())
{
	// Create Player
	Jungle::Player* Player = new Jungle::Player(sf::Vector2f(100.0f, 100.0f), sf::Vector2f(50.0f, 50.0f));

	// Create Enemy
	Jungle::Enemy* Enemy = new Jungle::Enemy(sf::Vector2f(250.0f, 250.0f), sf::Vector2f(50.0f, 50.0f), Player);


	// Add Player To Vector
	Characters.push_back(Player);

	// Add Enemy To Vector
	Characters.push_back(Enemy);

	// Execute Loop Window
	Execute();
}

// Destructor
Jungle::Base::~Base()
{

}

// Execute
void Jungle::Base::Execute()
{
	// Game Loop
	while (Instance->IsWindowOpen())
	{
		// Process Events
		while (const std::optional event = Instance->GetWindow()->pollEvent())
		{
			// Close Window To Exit
			if (event->is<sf::Event::Closed>())
			{
				// Close Window
				Instance->CloseWindow();
			}

			// Keyboard Events
			else if (const auto* Key = event->getIf<sf::Event::KeyPressed>())
			{
				if (Key->code == sf::Keyboard::Key::Escape)
				{
					// Close Window
					Instance->CloseWindow();
				}
			}
		}
		// Clear Window
		Instance->ClearWindow(sf::Color::White);

		// Draw Characters
		for (int i = 0; i < Characters.size(); i++)
		{
			// Characters Movement
			Characters.at(i)->Movement();

			// Draw Player
			Instance->DrawElements(Characters.at(i)->GetBody());
		}

		// Show Elements In Window
		Instance->ShowElements();
	}

	// Clear Characters Vector
	Characters.clear();
}
