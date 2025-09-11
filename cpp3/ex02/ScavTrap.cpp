/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 15:45:30 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 17:33:04 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

 /*--------------------------------- CONSTRUCTORS ----------------------------*/
// Default
ScavTrap::ScavTrap() : ClapTrap()
{
    std::cout << "ScavTrap " << *this << " created with default ctor" << std::endl;
    this->_name = "Default ScavTrap name";
    this->_hitPoint = 100;
    this->_energyPoint = 50;
    this->_attackDamage = 20;
}

// Param
ScavTrap::ScavTrap(const std::string name, unsigned int hitPoint, unsigned int energyPoint, unsigned int attackDamage)
: ClapTrap(name, hitPoint, energyPoint, attackDamage)
{
    std::cout << "ScavTrap " << *this << " created with param ctor" << std::endl;
}

// Copy
ScavTrap::ScavTrap(ScavTrap const & src) : ClapTrap(src)
{
    this->_name = src._name;
    this->_hitPoint = src._hitPoint;
    this->_energyPoint = src._energyPoint;
    this->_attackDamage = src._attackDamage;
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
