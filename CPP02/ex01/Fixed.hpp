#ifndef FIXED_HPP
# define FIXED_HPP

// •Public members:
// ◦A default constructor that initializes the fixed-point number value to 0.
// ◦A copy constructor.
// ◦A copy assignment operator overload.
// ◦A destructor.
// ◦A member function int getRawBits( void ) const;
// that returns the raw value of the fixed-point value.
// ◦A member function void setRawBits( int const raw );
// that sets the raw value of the fixed-point number.

#include <iostream>

class Fixed
{
private:
	int					value;
	const static int	fractional_bits = 8;
public:
	Fixed();
	Fixed(const int &num);
	Fixed(const float &num);
	~Fixed();
	Fixed(const Fixed &fixed);
	Fixed	&operator=(const Fixed &fixed);
	// void	operator<<(std::ostream &ostr);
	int		getRawBits(void) const;
	void	setRawBits(int const raw);
	float	toFloat(void) const;
	int		toInt(void) const;
};

std::ostream	&operator<<(std::ostream &ostr, const Fixed &fixed);

#endif