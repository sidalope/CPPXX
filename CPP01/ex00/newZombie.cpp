#include "Zombie.hpp"
#include <string>

Zombie*	newZombie(std::string name)
{
	Zombie *my_man = new Zombie(name);
	
	return (my_man);
}
