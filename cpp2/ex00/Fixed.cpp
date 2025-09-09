#include "Fixed.hpp"
#include <iostream>
 
const int Fixed::binaryPoint = 8;

Fixed::Fixed( void ) : _nb(0)
{
	std::cout << "Default constructor called" << std::endl;
}
 
Fixed::Fixed( Fixed const &src ) : _nb(src._nb)
{
	std::cout << "Copy constructor called" << std::endl;
}
 
Fixed::~Fixed( void )
{
	std::cout << "Destructor called" << std::endl;
}

Fixed & Fixed::operator=( Fixed const &rhs )
{
	std::cout  << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_nb = rhs._nb;
	return *this;
}

int	Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return this->_nb;
}

void Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_nb = raw;
}
