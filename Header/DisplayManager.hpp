#pragma once
#include <SFML/Graphics.hpp>

namespace Jungle
{
	class DisplayManager
	{
		// Private
	private:
		// Window
		sf::RenderWindow* Window;

		// Singleton Instance Constructor
		static DisplayManager* Instance;

		// Protected 
	protected:

		// Public
	public:
		// Destructor
		~DisplayManager();

		sf::RenderWindow* GetWindow();

		static DisplayManager* GetInstance();

		// Display Window
		void DisplayWindow();

		// Clear Window
		void ClearWindow();

		// Draw Elements In Display 
		void DrawElements(sf::RectangleShape Body);

		// Close Window
		void CloseWindow();

		// Verify If Window Is Open
		const bool IsWindowOpen() const;
	};
}