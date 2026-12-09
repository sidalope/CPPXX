#include "Zombie.hpp"
#include <string>

void	randomChump(std::string name)
{
	Zombie	random_man(name);

	random_man.announce();
}
