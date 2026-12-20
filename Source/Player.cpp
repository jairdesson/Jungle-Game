#include "Player.hpp"

// Initialize
void Jungle::Player::Initialize()
{
	// Set Speed
	Speed = sf::Vector2f(1.0f, 1.0f);

	// Set Color
	Body.setFillColor((sf::Color::Green));
}

// Constructor
Jungle::Player::Player()
{
	Initialize();
}

/*
// Constructor Body
Jungle::Player::Player(const sf::RectangleShape Body) : Body(Body)
{
	Initialize();
}
*/

// Constructor Position Size
Jungle::Player::Player(const sf::Vector2f Position, const sf::Vector2f Size) : Character(Position, Size)
{
	// Set Position
	// Body.setPosition(Position);

	// Set Position
	// Body.setSize(Size);

	// Initialize
	Initialize();
}

// Destructor
Jungle::Player::~Player()
{
}

/*
// GetBody
const sf::RectangleShape Jungle::Player::GetBody()
{
	return Body;
}
*/

// Movement
void Jungle::Player::Movement()
{
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scan::A))
	{
		// Move Left
		Body.move(sf::Vector2f(-Speed.x, 0.0f));
	}

	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scan::D))
	{
		// Move Right
		Body.move(sf::Vector2f(Speed.x, 0.0f));
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scan::W))
	{
		// Move Up
		Body.move(sf::Vector2f(0.0f, -Speed.y));
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scan::S))
	{
		// Move Down
		Body.move(sf::Vector2f(0.0f, Speed.y));
	}
}
