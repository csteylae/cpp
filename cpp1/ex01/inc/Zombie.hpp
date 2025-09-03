#ifndef ZOMBIE_H
#define ZOMBIE_H

#include <string>
 
class Zombie
{
   public:
      Zombie(void);
      ~Zombie(void);
	  void announce(void) const;
	  void	setName(std::string);
   private:
	  std::string _name;
};

Zombie	*zombieHorde(int n, std::string name);

#endif

