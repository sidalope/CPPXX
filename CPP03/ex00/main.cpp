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
	james.beRepaired(30);
	james.takeDamage(0);
	james.takeDamage(39);
	james.takeDamage(1);
	std::cout << std::endl;
	
	james = bobby;
	james.attack("johnny");
	james.takeDamage(5);
	james.beRepaired(3);

	std::cout << std::endl;
	johnny.attack("bobby");
	bobby.takeDamage(0);
	bobby.beRepaired(3);
	
	std::cout << std::endl;
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");
	johnny.attack("bobby");

	std::cout << std::endl;
	return 0;
}
