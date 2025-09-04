#include "../inc/Harl.hpp"
#include <iostream>
#include <string>

Harl::Harl()
{
	this->_funArray[0] = &Harl::_debug;
	this->_funArray[1] = &Harl::_info;
	this->_funArray[2] = &Harl::_warning;
	this->_funArray[3] = &Harl::_error;
	this->_levelName[0] = "DEBUG";
	this->_levelName[1] = "INFO";
	this->_levelName[2] = "WARNING";
	this->_levelName[3] = "ERROR";
}
 
Harl::~Harl()
{
	return ;
}

void	Harl::_debug(void) const
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void	Harl::_info(void) const
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::_warning(void) const
{
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl;
}

void	Harl::_error(void) const
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void	Harl::complain(std::string level) const
{
	for (int i = 0; i < LEVEL_NB; i++)
	{
		if (!level.compare(this->_levelName[i]))
			(this->*_funArray[i])();
	}
}
