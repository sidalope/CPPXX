#include <string>
#include "Weapon.hpp"

Weapon::~Weapon()
{}

Weapon::Weapon(std::string weapon_type)
	: type(weapon_type)
{}

const std::string	&Weapon::getType(void) const
{
	return (this->type);
}

void Weapon::setType(std::string new_type)
{
	this->type = new_type;
}
