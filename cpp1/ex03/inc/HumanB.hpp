#ifndef HUMANB_H
#define HUMANB_H
 
#include "Weapon.hpp"
#include <string>

class HumanB
{
   public:
      HumanB(std::string name);
      ~HumanB();
	  void	setWeapon(Weapon &weapon);
	  void	attack(void) const;
   private:
	  std::string _name;
	  Weapon *_weapon;
};

#endif

