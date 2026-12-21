#include <iostream>
#include "DisplayManager.hpp"

// Singleton Instance
Jungle::DisplayManager* Jungle::DisplayManager::Instance = nullptr;

// Constructor
Jungle::DisplayManager::DisplayManager() : Window(new sf::RenderWindow(sf::VideoMode({ 1366, 768 }), "Jungle Game"))
{
	if (Window == nullptr)
	{
		std::cout << "ERRRO: Jungle Game - O Gerênciador Gráfico Falhou, Não Foi Possível Criar a Janela!\n";
	}
}

// Destructor
Jungle::DisplayManager::~DisplayManager()
{
	if (Window)
	{
		delete(Window);
		Window = nullptr;
	}
}

// Get Singleton Instance
Jungle::DisplayManager* Jungle::DisplayManager::GetInstance()
{
	if (Instance == nullptr)
	{
		Instance = new DisplayManager();
	}
	return Instance;
}


//  Get Window
sf::RenderWindow* Jungle::DisplayManager::GetWindow()
{
	return Window;
}

void Jungle::DisplayManager::ClearWindow(sf::Color Color)
{
	Window->clear(Color);
}

void Jungle::DisplayManager::DrawElements(sf::RectangleShape Body)
{
	Window->draw(Body);
}

void Jungle::DisplayManager::ShowElements()
{
	Window->display();
}

void Jungle::DisplayManager::CloseWindow()
{
	if (Window)
	{
		Window->close();
	}
}

const bool Jungle::DisplayManager::IsWindowOpen() const
{
	return Window && Window->isOpen();
}