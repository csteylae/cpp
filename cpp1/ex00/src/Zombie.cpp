#include "../inc/Zombie.hpp"
#include <iostream>
 
Zombie::Zombie(std::string name) : _name(name)
{
	return ;
}
 
Zombie::~Zombie()
{
	std::cout <<"destructor called for: "<< this->_name << std::endl;
}

void	Zombie::announce(void)
{
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

