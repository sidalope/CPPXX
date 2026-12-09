#include "Zombie.hpp"
#include <iostream>

Zombie* zombieHorde(int N, std::string name)
{
	if (N < 0)
		return (NULL);
	Zombie *the_horde;
	try
	{
		the_horde = new Zombie[N];
	}
	catch (std::bad_alloc &error)
	{
		std::cerr << error.what() << std::endl;
		return (NULL);
	}

	for(int i = 0; i < N; i++)
		the_horde[i].setName(name);

	return (the_horde);
}
