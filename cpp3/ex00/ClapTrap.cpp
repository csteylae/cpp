/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 20:58:05 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 17:30:17 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

/*--------------------------------- CONSTRUCTORS ----------------------------*/
//Default
ClapTrap::ClapTrap(void)
: _name("Default"), _hitPoint(10), _energyPoint(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << *this << " created with default ctor" << std::endl;
}

// Param
ClapTrap::ClapTrap(const std::string name): _name(name)
{
	_hitPoint = 10;
	_energyPoint = 10;
	_attackDamage = 0;
	std::cout << "ClapTrap " << *this << " created with param ctor" << std::endl;
}

// Super Param
ClapTrap::ClapTrap(const std::string name, unsigned int hitPoint, unsigned int energyPoint, unsigned int attackDamage)
: _name(name), _hitPoint(hitPoint), _energyPoint(energyPoint), _attackDamage(attackDamage)
{
    std::cout << "ClapTrap " << *this << " created with super param ctor" << std::endl;
}

// Copy
ClapTrap::ClapTrap(ClapTrap const & src) 
: _name(src._name), _hitPoint(src._hitPoint), _energyPoint(src._energyPoint), _attackDamage(src._attackDamage) 
{
    std::cout << "ClapTrap " << *this << " created with copy ctor" << std::endl;
}

/*----------------------------- COPY ASSIGNMENT OPERATOR ---------------------*/
ClapTrap& ClapTrap::operator=(ClapTrap const & rhs)
{
    if (this != &rhs) 
	{
		this->_name = rhs._name;
		this->_hitPoint = rhs._hitPoint;
		this->_energyPoint = rhs._energyPoint;
		this->_attackDamage = rhs._attackDamage;
    }
    std::cout << "assignment operator called" << std::endl;
    return *this;
}

/*------------------------------ DESTRUCTOR ----------------------------------*/
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << *this << " destroyed" << std::endl;
}

/*---------------------------- GETTERS ----------------------------------*/

std::string	ClapTrap::getName(void) const
{
	return this->_name;
}

unsigned int	ClapTrap::getHitPoint(void) const
{
	return this->_hitPoint;
}

unsigned int	ClapTrap::getEnergyPoint(void) const
{
	return this->_energyPoint;
}

unsigned int	ClapTrap::getAttackDamage(void) const
{
    return this->_attackDamage;
}
 
/*------------------------ Functions asked------------------------------------*/
void ClapTrap::attack(const std::string & target)
{
	if (this->_hitPoint != 0 && this->_energyPoint != 0)
	{
		std::cout << "ClapTrap " 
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
	std::cout << *this << " cannot attack (no energy or dead)" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hitPoint != 0)
	{
		std::cout << *this 
		    	  << " takes "
			  << amount
			  << " damages!"
			  << std::endl;
		if (amount >= this->_hitPoint)
		{
		    this->_hitPoint = 0;
		    std::cout << *this << " is dead :(" << std::endl;
		}
		else
		    this->_hitPoint-= amount;
		return ;
	}
	std::cout << *this << " is already dead" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energyPoint != 0 && this->_hitPoint != 0)
	{
		std::cout << *this 
		    	  << " repaired himself, gaining "
			  << amount
			  << " hitpoint"
			  << std::endl;
		this->_energyPoint--;
		if (this->_hitPoint + amount < this->_hitPoint)
			this->_hitPoint = 4294967295;
		else
			this->_hitPoint+= amount;
		return ;
	}
	std::cout << *this << " cannot repaired himself!" << std::endl;
}

/*--------------------------- REDIRECTION OPERATOR OVERLOAD -----------------*/
std::ostream & operator<<(std::ostream &o, ClapTrap const & obj)
{
	o << obj.getName();
    return o;
}
