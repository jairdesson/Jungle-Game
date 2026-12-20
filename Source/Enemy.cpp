#include <time.h>
#include "Enemy.hpp"

// Initialize
void Jungle::Enemy::Initialize()
{
	Speed = sf::Vector2f(EnemySpeed_X, EnemySpeed_Y);
}

// Constructor With Parameters
Jungle::Enemy::Enemy(const sf::Vector2f Position, const sf::Vector2f Size, Jungle::Player* Player) : Character(Position, Size), Clock(), Player(Player)
{
	// Set Color Enemy
	Body.setFillColor(sf::Color::Red);

	// Initialize
	Initialize();

	// Random Seed
	srand(time_t(NULL));

	// Aleatory Direction Enemy
	AleatoryDirection = rand() % 4;
}

// Destructor
Jungle::Enemy::~Enemy()
{
}


// Pursue The Player
void Jungle::Enemy::PursuePlayer(sf::Vector2f PlayerLocation, sf::Vector2f EnemyLocation)
{
	// Pursue The Player Right And Left
	if (PlayerLocation.x - EnemyLocation.x > 0.0f)
	{
		Body.move(sf::Vector2f(Speed.x, 0.0f));
	}
	else
	{
		Body.move(sf::Vector2f(-Speed.x, 0.0f));
	}

	// Pursue The Player Up And Down
	if (PlayerLocation.y - EnemyLocation.y > 0.0f)
	{
		Body.move(sf::Vector2f(0.0f, Speed.y));
	}
	else
	{
		Body.move(sf::Vector2f(0.0f, -Speed.y));
	}
}

// Movement Aleatory
void Jungle::Enemy::AleatoryMovement()
{
	if (AleatoryDirection == 0)
	{
		Body.move(sf::Vector2f(Speed.x, 0.0f));
	}
	else if (AleatoryDirection == 1)
	{
		Body.move(sf::Vector2f(-Speed.x, 0.0f));
	}
	else if (AleatoryDirection == 2)
	{
		Body.move(sf::Vector2f(0.0f, Speed.y));
	}
	else if (AleatoryDirection == 3)
	{
		Body.move(sf::Vector2f(0.0f, -Speed.y));
	}

	// Clock Time In Seconds
	float DeltaTime = Clock.getElapsedTime().asSeconds();

	// Change Aleatory Direction Every 1 Second 
	if (DeltaTime >= 1.0f)
	{
		AleatoryDirection = rand() % 4;
		Clock.restart();
	}

}

// Movement
void Jungle::Enemy::Movement()
{
	// Get Player Location
	sf::Vector2f PlayerLocation = Player->GetBody().getPosition();

	// Get Enemy Location
	sf::Vector2f EnemyLocation = Body.getPosition();

	// Pursue The Player If The Enemy Is Inside The Detection Radius
	if (fabs(PlayerLocation.x - EnemyLocation.x) <= DetectionRadius_X && (fabs(PlayerLocation.y - EnemyLocation.y) <= DetectionRadius_Y))
	{
		// Pursue The Player Function
		PursuePlayer(PlayerLocation, EnemyLocation);
	}
	else
	{
		// Aleatory Movement Function
		AleatoryMovement();
	}
}


