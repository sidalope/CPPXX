#include <iostream>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main()
{
	ClapTrap james;
	ClapTrap johnny = ClapTrap("johnny");
	ScavTrap zohnny = ScavTrap("zohnny");
	ScavTrap zobby = ScavTrap("zobby");
	
	std::cout << std::endl;
	zohnny.attack("johnny");
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);
	zohnny.beRepaired(3);
	zohnny.takeDamage(30);

	std::cout << std::endl;
	zohnny.beRepaired(20);
	zohnny.guardGate();
	
	std::cout << std::endl;
	zohnny.attack("zobby");
	
	std::cout << std::endl;
	zohnny = zobby;
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);
	zohnny.takeDamage(30);

	// std::cout << std::endl;
	// johnny.attack("bobby");
	// bobby.takeDamage(20);
	// bobby.takeDamage(20);
	// bobby.beRepaired(3);
	
	// james = bobby;
	// james.attack("johnny");
	// james.takeDamage(0);
	// james.beRepaired(3);

	// std::cout << std::endl;
	// johnny.attack("bobby");
	// bobby.takeDamage(0);
	// bobby.beRepaired(3);
	


	std::cout << std::endl;
	return 0;
}
