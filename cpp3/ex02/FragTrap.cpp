/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 17:30:38 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 20:32:43 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

 /*--------------------------------- CONSTRUCTORS ----------------------------*/
// Default
FragTrap::FragTrap() : ClapTrap("Default", 100, 100, 30)
{
    std::cout << "FragTrap " << *this << " created with default ctor" << std::endl;
}

// Param
FragTrap::FragTrap(std::string name) : ClapTrap(name, 100, 100, 30)
{
    std::cout << "FragTrap " << *this << " created with param ctor" << std::endl;
}

// Copy
FragTrap::FragTrap(FragTrap const & src) : ClapTrap(src)
{
    std::cout << "FragTrap " << *this << " created with copy ctor" << std::endl;
}

/*----------------------------- COPY ASSIGNMENT OPERATOR ---------------------*/
FragTrap& FragTrap::operator=(FragTrap const & rhs)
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
FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << *this << " destroyed."  << std::endl;
}

/******************************** highFive ***********************************/
void FragTrap::highFivesGuys(void)
{
    if (_hitPoint == 0)
        std::cout << "FragTrap " << *this << " is dead and cannot do that!!!" << std::endl;
    else
        std::cout << *this << " * high fives guys! *" << std::endl;
}
