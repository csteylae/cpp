#ifndef HARL_H
#define HARL_H
 
#include <string>

class Harl
{
   public:
      Harl();
      ~Harl();
	  void	complain(std::string level) const;
   private:
	  void (Harl::*_funArray[4]) (void);
	  void	_debug(void) const;
	  void	_info(void) const;
	  void	_warning(void) const;
	  void	_error(void) const;
};

#endif
