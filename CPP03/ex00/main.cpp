#include "ClapTrap.hpp"
#include <iostream>

int	main()
{
	ClapTrap james;
	ClapTrap johnny = ClapTrap("johnny");
	ClapTrap bobby = ClapTrap("bobby");
	
	std::cout << std::endl;
	james.attack("bobby");
	james.takeDamage(0);
	james.beRepaired(3);
	std::cout << std::endl;
	
	james = bobby;
	james.attack("johnny");
	james.takeDamage(0);
	james.beRepaired(3);

	std::cout << std::endl;
	johnny.attack("bobby");
	bobby.takeDamage(0);
	bobby.beRepaired(3);
	
	std::cout << std::endl;
	johnny.attack("bobby");
	bobby.takeDamage(20);
	bobby.takeDamage(20);
	bobby.attack("johnny");
	bobby.beRepaired(3);

	std::cout << std::endl;
	return 0;
}
