NAME=PhoneBook

CXX=c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98 -pedantic -fsanitize=address

SRCDIR= src
OBJDIR= .obj

vpath %.cpp $(SRCDIR) .

SRCS= $(wildcard $(SRCDIR)/*.cpp) $(wildcard *.cpp)
OBJS = $(patsubst %.cpp,$(OBJDIR)/%.o,$(notdir $(SRCS)))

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
