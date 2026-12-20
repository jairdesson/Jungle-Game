#include "Character.hpp"

// Constructor
Jungle::Character::Character()
{
}

// Constructor With Parameters
Jungle::Character::Character(const sf::Vector2f Position, const sf::Vector2f Size)
{
	Body.setPosition(Position);
	Body.setSize(Size);
}

// Destructor
Jungle::Character::~Character()
{
}

// Get Body Character
const sf::RectangleShape& Jungle::Character::GetBody() const
{
	return Body;
}

// Movement Characters
void Jungle::Character::Movement()
{
}
