#include "../inc/Weapon.hpp"
#include <iostream>
 
Weapon::Weapon(std::string type) : _type(type)
{ 
	return ;
}
 
Weapon::~Weapon()
{
	return ;
}

std::string const &	Weapon::getType(void) const
{
	std::string	const &ref = this->_type;
	return (ref);
}

void	Weapon::setType(std::string newType)
{
	this->_type = newType;
}
