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

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const float &num)
{
	std::cout << "Float constructor called" << std::endl;
	value = roundf(num * (1 << fractional_bits));
}

Fixed::Fixed(const Fixed &f)
{
	std::cout << "Copy constructor called" << std::endl;
	this->value = f.value;
}

Fixed	&Fixed::operator=(const Fixed &operand)
{
	std::cout << "Copy assignment operator called" << std::endl;
	this->value = operand.value;
	return *this;
}

bool	Fixed::operator>(const Fixed &operand) const
{
	if (this->value > operand.value)
		return (true);
	return false;
}

bool	Fixed::operator<(const Fixed &operand) const
{
	if (this->value < operand.value)
		return (true);
	return false;
}

bool	Fixed::operator>=(const Fixed &operand) const
{
	if (this->value >= operand.value)
		return (true);
	return false;
}

bool	Fixed::operator<=(const Fixed &operand) const
{
	if (this->value <= operand.value)
		return (true);
	return false;
}

bool	Fixed::operator==(const Fixed &operand) const
{
	if (this->value == operand.value)
		return (true);
	return false;
}

bool	Fixed::operator!=(const Fixed &operand) const
{
	if (this->value != operand.value)
		return (true);
	return false;
}

Fixed	Fixed::operator+(const Fixed &operand) const
{
	Fixed ret = Fixed();
	ret.value = this->value + operand.value;
	return ret;
}

Fixed	Fixed::operator-(const Fixed &operand) const
{
	Fixed ret = Fixed();
	ret.value = this->value - operand.value;
	return ret;
}

Fixed	Fixed::operator*(const Fixed &operand) const
{
	long tmp = (long) this->value * (long) operand.value;
	tmp = tmp / (1 << fractional_bits);
	Fixed ret = Fixed();
	ret.value = tmp;
	return ret;
}

Fixed	Fixed::operator/(const Fixed &operand) const
{
	long tmp = this->value * (1 << fractional_bits);
	tmp = tmp / operand.value;
	Fixed ret = Fixed();
	ret.value = tmp;
	return ret;
}

Fixed	&Fixed::operator++()
{
	value++;
	return *this;
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp = Fixed(*this);
	value++;
	return tmp;
}

Fixed	&Fixed::operator--()
{
	value--;
	return *this;
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp = Fixed(*this);
	value--;
	return tmp;
}

int		Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return value;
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
	return value >> fractional_bits;
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a.value < b.value)
		return a;
	return b;
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a.value < b.value)
		return a;
	return b;
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a.value > b.value)
		return a;
	return b;
}
const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a.value > b.value)
		return a;
	return b;
}

std::ostream	&operator<<(std::ostream &ostr, const Fixed &fixed)
{
	ostr << fixed.toFloat();
	return ostr;
}
