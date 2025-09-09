#include "Fixed.hpp"
#include <iostream>
#include <cmath>
 
const int Fixed::binaryPoint = 8;

// Default ctor
Fixed::Fixed(void) : _raw(0)
{
	std::cout << "Default constructor called" << std::endl;
}

// Int ctor
Fixed::Fixed (const int n) : _raw(n << binaryPoint)
{
	std::cout << "Int constructor called" << std::endl;
}

// Float ctor
Fixed::Fixed(const float f) : _raw(static_cast <float>(roundf(f * (1 << binaryPoint))))
{
	std::cout << "Float constructor called" << std::endl;
}

// Copy ctor
Fixed::Fixed(Fixed const &src) : _raw(src._raw)
{
	std::cout << "Copy constructor called" << std::endl;
}
 
// Dtor
Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

// Copy assignement operator
Fixed & Fixed::operator=(Fixed const &rhs) 
{
	std::cout  << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_raw = rhs._raw;
	return (*this);
}

// Getter
int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_raw);
}

// Setter
void Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_raw = raw;
}

// Convert fpn to float
float	Fixed::toFloat(void) const
{
	return (static_cast <float> (this->_raw) / (1 << binaryPoint));
}

// Convert fpn to int
int		Fixed::toInt(void) const
{
	return (this->_raw >> binaryPoint);
}

std::ostream &operator<<(std::ostream &o, Fixed const &fpn)
{
	o << fpn.toFloat();
	return (o);
}

bool Fixed::operator>(Fixed const &rhs) const
{
	if (this->_raw > rhs._raw)
		return (true);
	return (false);
}

bool Fixed::operator<(Fixed const &rhs) const
{
	if (this->_raw < rhs._raw)
		return (true);
	return (false);
}

bool Fixed::operator>=(Fixed const &rhs) const
{
	if (this->_raw >= rhs._raw)
		return (true);
	return (false);
}

bool Fixed::operator<=(Fixed const &rhs) const
{
	if (this->_raw <= rhs._raw)
		return (true);
	return (false);
}

bool Fixed::operator==(Fixed const &rhs) const
{
	if (this->_raw == rhs._raw)
		return (true);
	return (false);
}

bool Fixed::operator!=(Fixed const &rhs) const
{
	if (this->_raw != rhs._raw)
		return (true);
	return (false);
}

Fixed Fixed::operator+(Fixed const &rhs) const
{
	return (Fixed(this->_raw + rhs._raw));
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
	return (Fixed(this->_raw + rhs._raw));
}

Fixed Fixed::operator*(Fixed const &rhs) const
{
	return (Fixed((this->_raw >> binaryPoint) * rhs._raw));
}

Fixed Fixed::operator/(Fixed const &rhs) const
{
	return (Fixed(this->_raw / rhs._raw));
}

// Pre-increment : return a lvalue (aka a ref) :
Fixed& Fixed::operator++(void)
{
	++this->_raw;
	return (*this);
}
	
Fixed& Fixed::operator--(void)
{
	--this->_raw;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed copy = *this;
	++this->_raw;
	return (copy);
}

Fixed Fixed::operator--(int)
{
	Fixed copy = *this;
	--this->_raw;
	return (copy);
}
