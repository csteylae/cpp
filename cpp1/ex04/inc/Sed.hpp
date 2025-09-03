#ifndef SED_H
#define SED_H
 
#include <fstream>
#include <sstream>

class Sed
{
   public:
      Sed(const char *argv, const char *s1, const char *s2);
	  ~Sed();
	  bool	ok;
	  void	replace(void);
   private:
	  std::ifstream		_in;
	  std::ofstream		_out;
	  std::string const	_s1;
	  std::string const	_s2;
	  std::string		_buffer;
};

#endif

