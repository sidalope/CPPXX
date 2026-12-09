#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(std::string name)
	: name(name)
{
}

Zombie::~Zombie()
{
	std::cout << name << " has been destroyed\n";
}

void	Zombie::announce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}
