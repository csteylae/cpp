#include "../inc/HumanA.hpp"
#include <iostream>
 
HumanA::HumanA(std::string name, Weapon &weapon) : _name(name), _weapon(weapon)
{
	std::cout << this->_name << " created" << std::endl;
}
 
HumanA::~HumanA()
{
	std::cout << this->_name << "destroyed" << std::endl;
}

void	HumanA::attack(void) const
{
	std::cout << this->_name << " attacks with their " <<  this->_weapon.getType() << std::endl;
}
