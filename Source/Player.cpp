#include "Player.hpp"

// Initialize
void Player::Player::Initialize()
{
	// Set Speed
	Speed = sf::Vector2f(1.0f, 1.0f);


	// Set Color
	Body.setFillColor((sf::Color::Green));

	// Set Position
	// Body.setPosition(sf::Vector2f(100.0f, 100.0f));

	// Set Size
	 // Body.setSize(sf::Vector2f(50.0f, 50.0f));
	
}

// Constructor
Player::Player::Player()
{
	Initialize();
}

// Constructor Body
Player::Player::Player(const sf::RectangleShape Body) : Body(Body)
{
	Initialize();
}

// Constructor Position Size
Player::Player::Player(const sf::Vector2f Position, const sf::Vector2f Size)
{
	// Set Position
	Body.setPosition(Position);

	// Set Position
	Body.setSize(Size);

	// Initialize
	Initialize();
}

// Destructor
Player::Player::~Player()
{
}

// GetBody
const sf::RectangleShape Player::Player::GetBody()
{
	return Body;
}

// Movement
void Player::Player::Movement()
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
