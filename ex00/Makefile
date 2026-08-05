NAME		:= ex00
CXX		:= c++
CXXFLAGS	:= -Wall -Wextra -Werror -std=c++98

SRC_DIR		:= src
INCLUDE_DIR	:= include
OBJ_DIR		:= obj
SRCS		:= main.cpp $(wildcard $(SRC_DIR)/*.cpp)
OBJS		:= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -I $(INCLUDE_DIR) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
