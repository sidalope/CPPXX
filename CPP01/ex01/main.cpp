#include "Zombie.hpp"

int	main()
{
	int		N = 4;
	std::string name = "Hugh Mann";

	Zombie *z = zombieHorde(N, name);
	for (int i=0; i < N; i++)
		z[i].announce();
	delete[] z;

	return (0);
}
