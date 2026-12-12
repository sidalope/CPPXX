#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
	: name("John Doe"), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "Default constructor called." << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
	: name(name), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "Constructor called." << std::endl;
}

// Copy constructor
ClapTrap::ClapTrap(const ClapTrap &ct)
	: name(ct.name), hit_points(ct.hit_points),
		energy_points(ct.energy_points), attack_damage(ct.attack_damage)
{
	std::cout << "Copy constructor called." << std::endl;
}

// Destructor
ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called." << std::endl;
}

// operator= overload
ClapTrap	&ClapTrap::operator=(const ClapTrap &ct)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this == &ct)
		return *this;
	this->name = (ct.name);
	this->hit_points = 10;
	this->energy_points = 10;
	this->attack_damage = 0;
	return *this;
}

void	ClapTrap::attack(const std::string &target)
{
	std::cout <<  "Claptrap " << this->name << " attacked " << target\
		<< " causing " << this->attack_damage << " points of damage."\
		<< std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (!this->hit_points)
	{
		std::cout << "Claptrap " << this->name << " was already dead."\
			<< std::endl;
		return ;
	}
	else
	{
		std::cout << "Claptrap " << this->name << " took "<< amount\
			<< " points of damage." << std::endl;
		if (amount >= this->hit_points)
			this->hit_points = 0;
		else
			this->hit_points -= amount;
		if (!this->hit_points)
		{
			std::cout << "Claptrap " << this->name << " has perished."\
				<< std::endl;
		}
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	std::cout <<  "Claptrap " << this->name << " repaired " << amount\
		<< " HP." << std::endl;
}
