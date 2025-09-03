#include <iostream>
#include "inc/Zombie.hpp"

void	announceHorde(int n, Zombie *horde)
{
	for (int i = 0; i < n; i++)
	{
		horde[i].announce();
	}
}

int	main(void)
{
	Zombie *horde = zombieHorde(10, "horde des 10");
	announceHorde(10, horde);
	delete [] horde;
	delete [] test;
}
