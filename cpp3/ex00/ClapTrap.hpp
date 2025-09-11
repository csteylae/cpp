/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 20:58:09 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 22:39:04 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_H
#define CLAPTRAP_H

#include <ostream>

class ClapTrap
{
	public:
	 ClapTrap(void); //Default ctor
	 ClapTrap(const std::string name);
   	 ClapTrap(const std::string name, unsigned int hitPoint, unsigned int energyPoint, unsigned int attackDamage); //Param ctor
   	 ClapTrap(ClapTrap const & src); // Copy ctor
   	 ClapTrap& operator=(ClapTrap const & rhs); // Copy assignment operator
   	 ~ClapTrap();

	void		attack(const std::string &target);
  	void		takeDamage(unsigned int amount);
	void		beRepaired(unsigned int amount);
	std::string	getName(void) const;
	unsigned int	getEnergyPoint(void) const;
	unsigned int	getHitPoint(void) const;
	unsigned int	getAttackDamage(void) const;

	private:
	 std::string	_name;
	 unsigned int	_hitPoint;
	 unsigned int	_energyPoint;
	 unsigned int	_attackDamage;
};

std::ostream & operator<<(std::ostream &o, ClapTrap const & obj);

#endif // CLAPTRAP_H
