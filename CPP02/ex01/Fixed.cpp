#include "Fixed.hpp"
#include <iostream>
#include<cmath>

Fixed::Fixed()
	: value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int &num)
{
	std::cout << "Int constructor called" << std::endl;
	value = num * (1 << fractional_bits);
}

Fixed::Fixed(const float &num)
{
	std::cout << "Float constructor called" << std::endl;
	value = roundf(num * (1 << fractional_bits));
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed &fixed)
{
	std::cout << "Copy constructor called" << std::endl;
	this->value = fixed.value;
}

Fixed	&Fixed::operator=(const Fixed &fixed)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->value = fixed.value;
	return (*this);
}

int		Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (value);
}

void	Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	value = raw;
}

float	Fixed::toFloat(void) const
{
	return (((float) value) / (1 << fractional_bits));
}

int		Fixed::toInt(void) const
{
	return (value >> fractional_bits);
}

std::ostream	&operator<<(std::ostream &ostr, const Fixed &fixed)
{
	ostr << fixed.toFloat();
	return (ostr);
}
