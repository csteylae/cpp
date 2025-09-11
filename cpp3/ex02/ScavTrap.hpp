/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 15:45:40 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 17:31:24 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_H
#define SCAVTRAP_H

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
    public:
	ScavTrap();
   	ScavTrap(const std::string name, unsigned int hitPoint, unsigned int energyPoint, unsigned int attackDamage);
	ScavTrap(ScavTrap const & src); // Canonical
	ScavTrap& operator=(ScavTrap const & rhs); // Canonical
    	~ScavTrap();
	void guardGate(void) const;
	void attack(const std::string &target);	
};

std::ostream & operator<<(std::ostream &o, ScavTrap const & obj);

#endif // SCAVTRAP_H
