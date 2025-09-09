#include "Fixed.hpp"
#include <iostream>

int main(void)
{
	{
		std::cout << "1ST TEST:" << std::endl;

		Fixed a;
		Fixed b( a );
		Fixed c;

		c = b;
		std::cout << a.getRawBits() << std::endl;
		std::cout << b.getRawBits() << std::endl;
		std::cout << c.getRawBits() << std::endl;
	}

	std::cout << std::endl;

	{
		std::cout << "2ND TEST:" << std::endl;

		Fixed a;
		Fixed b( a );
		Fixed c;
		Fixed d;

		std::cout << std::endl; 
		std::cout << "Chainage des assignation (1) :" << std::endl << std::endl;

		a.setRawBits( 42 );
		a = b = c = d;
		std::cout << a.getRawBits() << std::endl;
		a = b = c = d;
		std::cout << a.getRawBits() << std::endl;
		std::cout << b.getRawBits() << std::endl;
		std::cout << c.getRawBits() << std::endl;
		std::cout << d.getRawBits() << std::endl;

		std::cout << std::endl; 
		std::cout << "Chainage des assignation (2) :" << std::endl << std::endl;

		d.setRawBits(42);
		std::cout << d.getRawBits() << std::endl;
		a = b = c = d;
		std::cout << a.getRawBits() << std::endl;
		std::cout << b.getRawBits() << std::endl;
		std::cout << c.getRawBits() << std::endl;
		std::cout << d.getRawBits() << std::endl;
	}
	return 0;
}
