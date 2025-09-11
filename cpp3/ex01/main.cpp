/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 18:06:38 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 19:27:20 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

static void print_stat(const ClapTrap &c)
{
    std::cout << c << " has "
              << c.getHitPoint() << " HP, "
              << c.getEnergyPoint() << " EP, "
              << c.getAttackDamage() << " AD."
              << std::endl;
}

void	call_ctor_test()
{
	std::cout << "\n========= Default constructor test =========\n" << std::endl;
    {
	ScavTrap bob;
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Param constructor test =========\n" << std::endl;
    {
	ScavTrap bob("Bob", 1, 2, 3);
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Copy constructor test =========\n" << std::endl;
    {
	ScavTrap robert("Robert", 4,5,6);
	print_stat(robert);
	ScavTrap bob(robert);
	print_stat(bob);
    } // scavtrap destroyed
      
    std::cout << "\n========= Copy assignment operator test =========\n" << std::endl;
    {
	ScavTrap robert("Robert", 7,8,9);
	print_stat(robert);
	ScavTrap bob;
	print_stat(bob);
	bob = robert;
	print_stat(bob);
    } // scavtrap destroyed
}

int main()
{
    call_ctor_test();

    std::cout << "\n========= ScavTrap test =========\n" << std::endl;
    ScavTrap roger("Roger", 100, 5, 30);
    ScavTrap archibald("Archibald", 120, 7, 10);

    print_stat(roger);
    print_stat(archibald);

    roger.guardGate();

    std::cout << "\n-- Combat simulation --" << std::endl;
    for (unsigned int i = 0; i < 7; ++i)
      {
	  roger.attack(archibald.getName());
          archibald.takeDamage(roger.getAttackDamage());
          print_stat(roger);
          print_stat(archibald);
       }
    return 0;
}
