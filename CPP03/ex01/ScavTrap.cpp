#include <iostream>
// #include "ClapTrap.hpp"
#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
	: ClapTrap("John Doe", 100, 50, 20)
{
	std::cout << "ScavTrap default constructor called." << std::endl;
}

ScavTrap::ScavTrap(const std::string &name)
	: ClapTrap(name, 100, 50, 20)
{
	std::cout << "ScavTrap parameterized constructor called." << std::endl;
}

// Copy constructor
ScavTrap::ScavTrap(const ScavTrap &st)
	: ClapTrap(st)
{
	std::cout << "ScavTrap copy constructor called." << std::endl;
}

// Destructor
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap deconstructor called." << std::endl;
}

// operator= overload
ScavTrap	&ScavTrap::operator=(const ScavTrap &st)
{
	std::cout << "ScavTrap copy assignment operator called" << std::endl;
	if (this != &st)
		ClapTrap::operator=(st);
	return *this;
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap is now in gate keeper mode." << std::endl;
}
