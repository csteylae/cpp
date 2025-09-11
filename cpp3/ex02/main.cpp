/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 18:22:08 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 19:31:11 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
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
	FragTrap bob;
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Param constructor test =========\n" << std::endl;
    {
	FragTrap bob("Bob");
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Copy constructor test =========\n" << std::endl;
    {
	FragTrap robert("Robert");
	print_stat(robert);
	FragTrap bob(robert);
	print_stat(bob);
    } // scavtrap destroyed
      
    std::cout << "\n========= Copy assignment operator test =========\n" << std::endl;
    {
	FragTrap robert("Robert");
	print_stat(robert);
	FragTrap bob;
	print_stat(bob);
	bob = robert;
	print_stat(bob);
    } // scavtrap destroyed
}

int main()
{
    {
	call_ctor_test();
    }
    std::cout << "\n================= FragTrap Tests =================" << std::endl;
    {
        FragTrap frag1("Bob");
        FragTrap frag2("Alice");

        print_stat(frag1);
        print_stat(frag2);

        std::cout << "\n-- Attacking --" << std::endl;
        frag1.attack(frag2.getName());
        frag2.takeDamage(frag1.getAttackDamage());
        print_stat(frag2);

        std::cout << "\n-- Special ability --" << std::endl;
        frag1.highFivesGuys();
        // frag2.takeDamage(2147483647);
        // while (frag2.getEnergyPoint())
        //     frag2.attack("The Rock A.K.A Dwaine Jonhson");
        // frag2.attack("The Rock A.K.A Dwaine Jonhson");
        frag2.highFivesGuys();
      }

    return 0;
}
