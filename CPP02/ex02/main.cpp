#include <iostream>
#include "Fixed.hpp"

int main(void)
{
	Fixed a;
	a.setRawBits(3456);
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
	// Comparison operators
	std::cout << std::boolalpha;
	std::cout << std::endl << "a: " << a << std::endl;
	std::cout << "b: " << b << std::endl << std::endl;
	std::cout << "(a < b) " << "a:" << a << " b:" << b << std::endl << (a < b) << std::endl;
	std::cout << "(a > b) " << "a:" << a << " b:" << b << std::endl << (a > b) << std::endl;
	std::cout << "(a >= b) " << "a:" << a << " b:" << b << std::endl << (a >= b) << std::endl;
	std::cout << "(a <= b) " << "a:" << a << " b:" << b << std::endl << (a <= b) << std::endl;
	a.setRawBits(b.getRawBits());
	std::cout << "(a == b) " << "a:" << a << " b:" << b << std::endl << (a == b) << std::endl;
	a.setRawBits(3456);
	std::cout << "(a != b) " << "a:" << a << " b:" << b << std::endl << (a != b) << std::endl << std::endl;

	// Const min and max
	std::cout << "min(" << a.toFloat() << ", " << b.toFloat() << "): " << a.min(a, b) << std::endl;
	std::cout << "max(" << a.toFloat() << ", " << b.toFloat() << "): " << a.max(a, b) << std::endl << std::endl;
	// Non- const min and max
	Fixed c = Fixed(5.55f);
	std::cout << "min(" << a.toFloat() << ", " << c.toFloat() << "): " << a.min(a, c) << std::endl;
	std::cout << "max(" << a.toFloat() << ", " << c.toFloat() << "): " << a.max(a, c) << std::endl << std::endl;

	// Mathematical operators
	std::cout << "(a + b) " << a+b << std::endl;
	std::cout << "(a - b) " << a-b << std::endl;
	std::cout << "(a * b) " << a*b << std::endl;
	c.setRawBits(876987697);
	std::cout << "c: " << c << std::endl;
	std::cout << "(c * c) " << c*c << std::endl;
	std::cout << "(a / b) " << a/b << std::endl << std::endl;
	// std::cout << b / 0 << std::endl;

	// ++ and --
	a.setRawBits(0);
	std::cout << "a: " << a << std::endl;
	std::cout << "--a: " << --a << std::endl;
	std::cout << "a: " << a << std::endl;
	std::cout << "a--: " << a-- << std::endl;
	std::cout << "a: " << a << std::endl;
	std::cout << "b: " << b << std::endl << std::endl;

	a.setRawBits(0);
	std::cout << "a: " << a << std::endl;
	std::cout << "++a: " << ++a << std::endl;
	std::cout << "a: " << a << std::endl;
	std::cout << "a++: " << a++ << std::endl;
	std::cout << "a: " << a << std::endl;
	std::cout << "b: " << b << std::endl;
	return 0;
}