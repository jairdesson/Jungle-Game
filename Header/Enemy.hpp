#pragma once

// For Random Number Generation
#include <time.h>

// Form Fabs Functions
#include <cmath>

#include "Character.hpp"
#include "Player.hpp"

namespace Jungle
{
	// Constants
	// Enemy Speed
	inline constexpr float EnemySpeed_X = 0.050f;
	inline constexpr float EnemySpeed_Y = 0.050f;

	// Enemy Detection Radius
	inline constexpr float DetectionRadius_X = 200.0f;
	inline constexpr float DetectionRadius_Y = 200.0f;

	// Class Enemy
	class Enemy : public Jungle::Character
	{
		// Private
	private:
		// Reference To Player
		Jungle::Player* Player;

		// Aleatory Movement Clock
		sf::Clock Clock;
		 
		// Aleatory Direction Enemy
		short AleatoryDirection;

		// Initialize
		void Initialize();

		// Protected
	protected:

		// Public
	public:

		// Construtor With Parameters
		Enemy(const sf::Vector2f Position, const sf::Vector2f Size, Jungle::Player* Player);

		// Destructor
		~Enemy();

		// Pursue The Player
		void PursuePlayer(sf::Vector2f PlayerLocation, sf::Vector2f EnemyLocation);

		// Movement Aleatory
		void AleatoryMovement();

		// Movement Enemy
		void Movement() override;
	};
}