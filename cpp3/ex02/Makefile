NAME=FragTrap

CXX=c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98 -pedantic #-fsanitize=address

OBJDIR= .obj

SRCS= main.cpp \
      ClapTrap.cpp \
      ScavTrap.cpp \
      FragTrap.cpp

OBJS = $(SRCS:%.cpp=$(OBJDIR)/%.o)

all : $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJDIR)/%.o: %.cpp | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJDIR) :
	mkdir -p $(OBJDIR)

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all
