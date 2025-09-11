/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: csteylae <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 18:25:18 by csteylae          #+#    #+#             */
/*   Updated: 2025/09/11 19:14:34 by csteylae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

static void print_stat(const ClapTrap &c)
{
    std::cout << c << " has "
              << c.getHitPoint() << " HP and "
              << c.getEnergyPoint() << " EP and "
              << c.getAttackDamage() << " AD."
              << std::endl;
}

int main()
{
    std::cout << "\n========= Default constructor test =========\n" << std::endl;
    {
	ClapTrap bob;
	print_stat(bob);
    }	// bob destroyed


    std::cout << "\n========= Basic Param constructor test =========\n" << std::endl;
    {
	ClapTrap bob("Bob");
	print_stat(bob);
    }	// bob destroyed


    std::cout << "\n========= Optional Param constructor test =========\n" << std::endl;
    {
	ClapTrap bob("Bob", 1, 2, 3);
	print_stat(bob);
    }	// bob destroyed

    std::cout << "\n========= Copy constructor test =========\n" << std::endl;
    {
	ClapTrap robert("Robert", 4,5,6);
	print_stat(robert);
	ClapTrap bob(robert);
	print_stat(bob);
    } // claptrap destroyed
      
    std::cout << "\n========= Copy assignment operator test =========\n" << std::endl;
    {
	ClapTrap robert("Robert", 7,8,9);
	print_stat(robert);
	ClapTrap bob;
	print_stat(bob);
	bob = robert;
	print_stat(bob);
    } // claptrap destroyed

    std::cout << "\n========= Methods test: =========\n" << std::endl;
    {

   	 ClapTrap clap1("Linus", 10, 10, 30);
	 ClapTrap clap2("Roger");
 	 print_stat(clap1);
      	 print_stat(clap2);
	 
	 std::cout << "\n========= Attacks =========" << std::endl;
	 clap1.attack(clap2.getName());
	 std::cout << clap1 << " should have 9 energy point: " << clap1.getEnergyPoint() << std::endl;
	 clap2.takeDamage(clap1.getAttackDamage());
	 std::cout << "\n" << clap2 << " should have 10 hitPoint left: " << clap2.getHitPoint() << std::endl;
	 clap2.takeDamage(clap1.getAttackDamage());
	 print_stat(clap2);
	 
	 std::cout << "\n========= Repair =========" << std::endl;
    	 clap2.beRepaired(5);
   	 print_stat(clap2);

   	 std::cout << "\n========= Death test =========" << std::endl;
    	 clap2.takeDamage(20); // kill Roger
   	 clap2.attack(clap1.getName());  // should fail
   	 clap2.beRepaired(10); // should fail
    	 print_stat(clap2);

    std::cout << "\n========= Energy depletion =========" << std::endl;
    for (int i = 0; i < 11; i++)
    {
        clap1.attack("a rock");
    }
    clap1.beRepaired(10); // should fail (no energy left)
    print_stat(clap1);
    }
    std::cout << "\n========= End of tests =========" << std::endl;
    return 0;
}

