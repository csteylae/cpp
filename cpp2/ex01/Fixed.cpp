#include "Fixed.hpp"
#include <iostream>
#include <cmath>
 
const int Fixed::binaryPoint = 8;

Fixed::Fixed(void) : _raw(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed (const int n) : _raw(n << binaryPoint)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float f) : _raw(static_cast <float>(roundf(f * (1 << binaryPoint))))
{
	std::cout << "Float constructor called" << std::endl;
}
 
Fixed::Fixed(Fixed const &src) : _raw(src._raw)
{
	std::cout << "Copy constructor called" << std::endl;
}
 
Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

Fixed & Fixed::operator=(Fixed const &rhs) 
{
	std::cout  << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_raw = rhs._raw;
	return *this;
}

int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return this->_raw;
}

void Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_raw = raw;
}

float	Fixed::toFloat(void) const
{
	return static_cast <float> (this->_raw) / (1 << binaryPoint);
}

int		Fixed::toInt(void) const
{
//	float	f = static_cast<float> (this->_raw) / (1 << binaryPoint);
//	int 	val = static_cast<int>(f);
	return (this->_raw >> binaryPoint);
//	return (val);
}

std::ostream &operator<<(std::ostream &o, Fixed const &fpn)
{
	o << fpn.toFloat();
	return o;
}
