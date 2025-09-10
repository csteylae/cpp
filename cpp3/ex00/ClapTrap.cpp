/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 20:58:05 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/10 21:24:22 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap(const std::string name) : _name(name), _hitPoint(10), _energyPoint(10), _attackDamage(0)
{
    std::cout << "default constructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const & src)
{
    *this = src;
    std::cout << "copy constructor called" << std::endl;
}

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

ClapTrap::~ClapTrap()
{
    std::cout << "destructor called" << std::endl;
}

// Getter
std::string	ClapTrap::getName(void) const
{
	return this->_name;
}

void ClapTrap::attack(const std::string & target)
{
	if (this->_hitPoint != 0 && this->_energyPoint != 0)
	{
		std::cout << "ClapTrap " << *this << "attacks " << target << \
			" causing " << this->_attackDamage << std::endl;
		this->_energyPoint--;
	}
}

std::ostream & operator<<(std::ostream &o, ClapTrap const & obj)
{
	o << obj.getName();
    return o;
}
