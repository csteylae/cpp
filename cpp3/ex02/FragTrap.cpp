/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 17:30:38 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 18:02:05 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

 /*--------------------------------- CONSTRUCTORS ----------------------------*/
// Default
FragTrap::FragTrap() : ClapTrap()
{
    this->_hitPoint = 100;
    this->_energyPoint = 100;
    this->_attackDamage = 30;
    std::cout << "FragTrap " << *this << " created with default ctor" << std::endl;
}

// Param
FragTrap::FragTrap(std::string name, unsigned int hitPoint, unsigned int energyPoint, unsigned int attackDamage)
    : ClapTrap(name, hitPoint, energyPoint, attackDamage)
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
    std::cout << *this << "* high fives guys! *" << std::endl;
}
