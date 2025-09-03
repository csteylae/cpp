#include "../inc/Harl.hpp"
#include <iostream>
#include <string>

enum level
{
	DEBUG = 1,
	INFO = 2,
	WARNING = 3,
	ERROR = 4
};

Harl::Harl()
{
	std::cout << "default constructor called" <<std::endl;
	this->_funArray[0] = this->_debug;
	this->_funArray[1] = this->_info;
	this->_funArray[2] = this->_warning;
	this->_funArray[3] = this->_error;
}
 
Harl::~Harl()
{
	std::cout <<"destructor called" << std::endl;
}

void	Harl::debug(void) const
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void	Harl::info(void) const
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning(void) const
{
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl;
}

void	Harl::error(void) const
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void	complain(std::string level) const
{
	for (int i = 0; i < 4; i++)
	{
		if (level == str linked to the function)
			return (this->_funArray[i]);
	}
}
