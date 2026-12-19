#include "Base.hpp"
#include "Player.hpp"

// Constructor
Jungle::Base::Base() : Window(sf::VideoMode({ 1366, 768 }), "Jungle Game In C++"), Player(sf::Vector2f(200.0f, 100.0f), sf::Vector2f(50.0f, 50.0f))
{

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
	while (Window.isOpen())
	{
		// Process Events
		while (const std::optional event = Window.pollEvent())
		{
			// Close Window To Exit
			if (event->is<sf::Event::Closed>())
			{
				// Close Window
				Window.close();
			}

			// Keyboard Events
			else if (const auto* Key = event->getIf<sf::Event::KeyPressed>())
			{
				if (Key->code == sf::Keyboard::Key::Escape)
				{
					Window.close();
				}
			}

		}
		// Clear Window
		Window.clear(sf::Color::Black);

		// Movement Player
		Player.Movement();

		// Draw Player
		Window.draw(Player.GetBody());

		// Display
		Window.display();

	}


}
