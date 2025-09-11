/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 15:45:30 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 17:34:45 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

 /*--------------------------------- CONSTRUCTORS ----------------------------*/
// Default
ScavTrap::ScavTrap() : ClapTrap("Default ScavTrap name", 100, 50, 20)
{
    std::cout << "ScavTrap " << *this << " created with default ctor" << std::endl;
}
// Param
ScavTrap::ScavTrap(const std::string name)
: ClapTrap(name, 100, 50, 20)
{
    std::cout << "ScavTrap " << *this << " created with param ctor" << std::endl;
}

// Copy
ScavTrap::ScavTrap(ScavTrap const & src) : ClapTrap(src)
{
    std::cout << "ScavTrap " << *this << " created with copy ctor" << std::endl;
}

/*----------------------------- COPY ASSIGNMENT OPERATOR ---------------------*/
ScavTrap& ScavTrap::operator=(ScavTrap const & rhs)
{
    if (this != &rhs) 
    {
	    this->_name = rhs._name;
    	this->_hitPoint = rhs._hitPoint;
    	this->_energyPoint = rhs._energyPoint;
   	    this->_attackDamage = rhs._attackDamage;
    }
    std::cout << "ScavTrap assignment operator called" << std::endl;
    return *this;
}

/*------------------------------ DESTRUCTOR ----------------------------------*/
ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << *this << " destroyed" << std::endl;
}

/*--------------------------- REDIRECTION OPERATOR OVERLOAD -----------------*/
std::ostream & operator<<(std::ostream &o, ScavTrap const & obj)
{
    o << obj.getName();
    return o;
}

/*----------------------------guardGate()------------------------------------*/
void	ScavTrap::guardGate(void) const
{
    if (_hitPoint == 0)
        std::cout << "ScavTrap " << *this << " is dead and cannot do that!!!" << std::endl;
    else
        std::cout << "ScavTrap " << *this << " is now in Gate keeper mode" << std::endl;
}

/*----------------------------- attack --------------------------------------*/
void ScavTrap::attack(const std::string & target)
{
	if (this->_hitPoint != 0 && this->_energyPoint != 0)
	{
		std::cout << "ScavTrap " 
		    	  << *this
			  << " attacks "
			  << target 
			  << " causing " 
			  << this->_attackDamage 
			  << " damage!"
			  << std::endl;
		this->_energyPoint--;
		return ;
	}
	std::cout << "ScavTrap " << *this << " cannot attack (no energy or dead)" << std::endl;
}
