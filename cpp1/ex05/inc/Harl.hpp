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
	  enum { LEVEL_NB = 4};
	  void (Harl::*_funArray [LEVEL_NB]) (void) const;
	  std::string	_levelName[LEVEL_NB];
	  void			_debug(void) const;
	  void			_info(void) const;
	  void			_warning(void) const;
	  void			_error(void) const;
};

#endif
