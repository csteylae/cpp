/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 20:58:09 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/10 21:17:11 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_H
#define CLAPTRAP_H

#include <ostream>

class ClapTrap
{
	public:
   	 ClapTrap(const std::string name);
   	 ClapTrap(ClapTrap const & src); // Canonical
   	 ClapTrap& operator=(ClapTrap const & rhs); // Canonical
   	 ~ClapTrap();

	 void			attack(const std::string &target);
	 void			takeDamage(unsigned int amount);
	 void			beRepaired(unsigned int amout);
	 std::string	getName(void) const;

	private:
	 std::string		_name;
	 int				_hitPoint;
	 int				_energyPoint;
	 int				_attackDamage;
};

std::ostream & operator<<(std::ostream &o, ClapTrap const & obj);
#endif // CLAPTRAP_H

