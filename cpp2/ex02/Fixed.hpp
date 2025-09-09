#ifndef FIXED_H
#define FIXED_H
 
#include <iostream>

class Fixed
{
   public:
      Fixed(void);
	  Fixed(const int n);
	  Fixed(const float f);
	  Fixed(Fixed const &src);
	  ~Fixed(void);

	  Fixed & operator=(Fixed const &rhs);

	  bool operator>(Fixed const &rhs) const;
	  bool operator<(Fixed const &rhs) const;
	  bool operator>=(Fixed const &rhs) const;
	  bool operator<=(Fixed const &rhs) const;
	  bool operator==(Fixed const &rhs) const;
	  bool operator!=(Fixed const &rhs) const;

	  Fixed operator+(Fixed const &rhs) const;
	  Fixed operator-(Fixed const &rhs) const;
	  Fixed operator*(Fixed const &rhs) const;
	  Fixed operator/(Fixed const &rhs) const;

	  //pre (in/de)crement:
	  Fixed  &operator++(void); //incr objet of 1
	  Fixed  &operator--(void); // decr objet of 1

	  // post (in/de)crement
	  Fixed operator++(int);
	  Fixed operator--(int);

	  int	getRawBits(void) const;
	  void	setRawBits(int const raw);
	  float	toFloat(void) const;
	  int	toInt(void) const;

   private:
	  int				_raw;
	  static const int	binaryPoint;
};

std::ostream &operator<<(std::ostream &o, Fixed const &fpn);

#endif
