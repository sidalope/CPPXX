#include "Zombie.hpp"

int	main()
{
	int		N = 4;
	std::string name = "Hugh Mann";

	if (N < 0)
		return (1);
	Zombie *z = zombieHorde(N, name);
	if (!z)
		return (1);
	while (N)
		z[--N].announce();
	delete[] z;
	return (0);
}
