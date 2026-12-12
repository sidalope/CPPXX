#include <iostream>
#include "Fixed.hpp"

int main(void)
{
	Fixed a;
	a.setRawBits(3456);
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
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

	std::cout << "min(" << a.toFloat() << ", " << b.toFloat() << "): " << a.min(a, b) << std::endl;
	std::cout << "max(" << a.toFloat() << ", " << b.toFloat() << "): " << a.max(a, b) << std::endl << std::endl;

	std::cout << "(a + b) " << a+b << std::endl;
	std::cout << "(a - b) " << a-b << std::endl;
	std::cout << "(a * b) " << a*b << std::endl;
	std::cout << "(a / b) " << a/b << std::endl << std::endl;
	// std::cout << b / 0 << std::endl;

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