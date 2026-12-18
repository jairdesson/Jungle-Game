#include <SFML/Graphics.hpp>

namespace Jungle
{
	class Base
	{
		// Private
	private:
		// Window
		sf::RenderWindow Window;

		// Public
	public:// Constructor
		Base();

		// Destructor
		~Base();

		// Execute Code
		void Execute();
	};
}