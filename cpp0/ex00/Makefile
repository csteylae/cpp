NAME=megaphone

CXX=c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98 -pedantic

SRCDIR= src
OBJDIR= obj

SRCS= $(SRCDIR)/megaphone.cpp
OBJS= $(SRCS:$(SRCDIR)/%.cpp=$(OBJDIR)/%.o)

all : $(NAME)

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJDIR) :
	mkdir obj

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -rf $(NAME)


re: fclean all
