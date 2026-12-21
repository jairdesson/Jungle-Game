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

		// Constructor
		DisplayManager();

		// Protected 
	protected:

		// Public
	public:
	
		// Destructor
		~DisplayManager();

		// Get Singleton Instance
		static DisplayManager* GetInstance();
		
		// Get Window
		sf::RenderWindow* GetWindow();

		// Clear Window
		void ClearWindow(sf::Color Color);

		// Draw Elements In Display 
		void DrawElements(sf::RectangleShape Body);

		// Show Elements
		void ShowElements();

		// Close Window
		void CloseWindow();

		// Verify If Window Is Open
		const bool IsWindowOpen() const;
	};
}