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

class Fixed
{
private:
	int					value;
	const static int	fractional_bits = 8;
public:
Fixed();
	~Fixed();
	Fixed( const Fixed &fixed );
	void	operator=( const Fixed &fixed );
	int		getRawBits( void ) const;
	int		setRawBits( int const raw );

};

#endif