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
	ScavTrap bob("Bob");
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Copy constructor test =========\n" << std::endl;
    {
	ScavTrap robert("Robert");
	print_stat(robert);
	ScavTrap bob(robert);
	print_stat(bob);
    } // scavtrap destroyed
      
    std::cout << "\n========= Copy assignment operator test =========\n" << std::endl;
    {
	ScavTrap robert("Robert");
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
    ScavTrap roger("Roger");
    ScavTrap archibald("Archibald");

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
