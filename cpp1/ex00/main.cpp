#include "inc/Zombie.hpp"

int main(void)
{
	Zombie bob = Zombie("Stack zombie");
	Zombie* blup = newZombie("Heap zombie");
	randomChump("Random Chump Stack zombie");
	bob.announce();
	blup->announce();
	delete blup;
	return (0);
}
