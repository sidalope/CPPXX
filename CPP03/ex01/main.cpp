#include <iostream>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main()
{
	ScavTrap james;
	ScavTrap zohnny = ScavTrap("zohnny");
	ScavTrap zobby = ScavTrap("zobby");

	std::cout << std::endl;
	ScavTrap twin(zobby);
	std::cout << twin.getName() << std::endl;
	std::cout << twin.getHp() << std::endl;
	std::cout << twin.getEnergyP() << std::endl;
	std::cout << twin.getAttackDamage() << std::endl;
	for(int i=0; i <= 50; i++)
	{
		twin.attack("zobby");
	}

	std::cout << std::endl;
	zobby = zobby;
	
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

	std::cout << std::endl;
	return 0;
}
