#include "../inc/HumanB.hpp"
#include <iostream>
 
HumanB::HumanB(std::string name) : _name(name)
{
	std::cout << this->_name << " created" << std::endl;
	this->_weapon = NULL;
}
 
HumanB::~HumanB()
{
	std::cout << this->_name << "destroyed" << std::endl;
}

void	HumanB::setWeapon(Weapon &weapon)
{
	this->_weapon = &weapon;
}

void	HumanB::attack(void) const
{
	if (!this->_weapon)
		std::cout << this->_name << " attacks with their " <<  "hands because they has no weapon" << std::endl;
	else
		std::cout << this->_name << " attacks with their " <<  this->_weapon->getType() << std::endl;
}
