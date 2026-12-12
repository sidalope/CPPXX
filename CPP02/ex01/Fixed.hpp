#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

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
	
	int		getRawBits(void) const;
	void	setRawBits(int const raw);
	float	toFloat(void) const;
	int		toInt(void) const;
};

std::ostream	&operator<<(std::ostream &ostr, const Fixed &fixed);

#endif