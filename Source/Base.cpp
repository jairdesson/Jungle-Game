#include "Base.hpp"


// Constructor
Jungle::Base::Base() : Window(sf::VideoMode({ 1366, 768 }), "Jungle Game In C++")
{

	//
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

	}

	// Clear Window
	Window.clear(sf::Color::White);


	// Display
	Window.display();
}
