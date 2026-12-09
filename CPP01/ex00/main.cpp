#include "Zombie.hpp"

int	main()
{
	Zombie	*heap_zombie = newZombie("Hugh Manning");
	heap_zombie->announce();

	randomChump("Randal Mann");

	delete heap_zombie;
	return (0);
}
