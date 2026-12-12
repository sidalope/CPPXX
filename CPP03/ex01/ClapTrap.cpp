#include <iostream>
#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
	: name("John Doe"), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap default constructor called." << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
	: name(name), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap parameterized constructor called."
				<< std::endl;
}

ClapTrap::ClapTrap(const std::string &name, unsigned int hp, unsigned int ep,
			unsigned int damage)
	: name(name), hit_points(hp), energy_points(ep), attack_damage(damage)
{
	std::cout << "ClapTrap protected parameterized constructor called."
				<< std::endl;
}

// Copy constructor
ClapTrap::ClapTrap(const ClapTrap &ct)
	: name(ct.name), hit_points(ct.hit_points),
		energy_points(ct.energy_points), attack_damage(ct.attack_damage)
{
	std::cout << "ClapTrap copy constructor called." << std::endl;
}

// Destructor
ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap deconstructor called." << std::endl;
}

// operator= overload
ClapTrap	&ClapTrap::operator=(const ClapTrap &ct)
{
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if (this == &ct)
		return *this;
	this->name = (ct.name);
	this->hit_points = ct.hit_points;
	this->energy_points = ct.energy_points;
	this->attack_damage = ct.attack_damage;
	return *this;
}

void	ClapTrap::attack(const std::string &target)
{
	if (!this->hit_points)
	{
		std::cout << "Claptrap " << this->name << " is dead and cannot attack."
					<< std::endl;
		return ;
	}
	if (!this->energy_points)
	{
		std::cout << "Claptrap " << this->name
					<< " has no energy and cannot attack." << std::endl;
		return ;
	}
	else
	{
		this->energy_points -= 1;
		std::cout << "Claptrap " << this->name << " attacked " << target
			<< " causing " << this->attack_damage << " points of damage."
			<< std::endl;
	}
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (!this->hit_points)
	{
		std::cout << this->name << " was already dead."
			<< std::endl;
		return ;
	}
	else
	{
		std::cout << this->name << " took "<< amount
			<< " points of damage." << std::endl;
		if (amount >= this->hit_points)
			this->hit_points = 0;
		else
			this->hit_points -= amount;
		if (!this->hit_points)
		{
			std::cout << this->name << " has perished."
				<< std::endl;
		}
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (!this->energy_points)
	{
		std::cout << this->name << " has no energy and cannot attack."
					<< std::endl;
		return ;
	}
	else
	{
		this->energy_points -= 1;
		std::cout << this->name << " was repaired by " << amount
					<< " HP." << std::endl;
		this->hit_points += amount;
	}
}

std::string		ClapTrap::getName()
{
	return this->name;
}

unsigned int	ClapTrap::getHp()
{
	return this->hit_points;
}

unsigned int	ClapTrap::getEnergyP()
{
	return this->energy_points;
}

unsigned int	ClapTrap::getAttackDamage()
{
	return this->attack_damage;
}

int	ClapTrap::useEnergy()
{
	if (this->energy_points)
	{
		this->energy_points--;
		return 1;
	}
	return 0;
}
