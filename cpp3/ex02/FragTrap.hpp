#ifndef FRAGTRAP_H
#define FRAGTRAP_H

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
    public:
	FragTrap();
	FragTrap(std::string name);
    	FragTrap(FragTrap const & src); // Canonical
    	FragTrap& operator=(FragTrap const & rhs); // Canonical
    	~FragTrap();
	void highFivesGuys(void);
};

#endif // FRAGTRAP_H
