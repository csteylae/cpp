#include "Fixed.hpp"
#include <iostream>

int main( void ) 
{
	Fixed a(42);
	Fixed b;
	std::cout << a << std::endl;
	std::cout << a.getRawBits() << std::endl;
	b = a+(Fixed(2));
	std::cout << b << std::endl;
	std::cout << b.toInt() << std::endl;
//	std::cout << ++a << std::endl;
//	std::cout << a << std::endl;
//	std::cout << a++ << std::endl;
//	std::cout << a << std::endl;
//	std::cout << b << std::endl;
//	std::cout << Fixed::max( a, b ) << std::endl;
	return 0;
}
