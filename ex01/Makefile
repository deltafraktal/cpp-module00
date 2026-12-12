# ══════════════════════════════════════════════════════════════════════════════
#   My Awesome PhoneBook - Makefile
# ══════════════════════════════════════════════════════════════════════════════

NAME        = phonebook

CXX         = c++
CXXFLAGS    = -Wall -Wextra -Werror -std=c++98
RM          = rm -f

OBJ_DIR     = obj

# ── Colors ────────────────────────────────────────────────────────────────────
END         = \033[0m
BOLD        = \033[1m
GREEN       = \033[32m
BLUE        = \033[34m
PURPLE      = \033[35m
YELLOW      = \033[33m

# ── Files ─────────────────────────────────────────────────────────────────────
SRCS        = main.cpp Contact.cpp PhoneBook.cpp
HEADERS     = Contact.hpp PhoneBook.hpp
OBJS        = $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

TOTAL_FILES := $(words $(SRCS))
CURRENT_FILE = 0

# ── Targets ───────────────────────────────────────────────────────────────────
all: $(NAME) ascii

$(NAME): $(OBJS)
	@printf "$(BOLD)$(BLUE)🔗 Linking executable...$(END)\n"
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	@printf "$(BOLD)$(GREEN)✔ $(NAME) built successfully$(END)\n"

# ── Compilation ───────────────────────────────────────────────────────────────
$(OBJ_DIR)/%.o: %.cpp $(HEADERS)
	@mkdir -p $(dir $@)
	@$(eval CURRENT_FILE=$(shell echo $$(($(CURRENT_FILE)+1))))
	@printf "$(BOLD)$(PURPLE)⚡ [%2d/%2d] Compiling %-30s$(END)" \
		$(CURRENT_FILE) $(TOTAL_FILES) "$<"
	@$(CXX) $(CXXFLAGS) -c $< -o $@
	@printf " $(GREEN)✓$(END)\n"

# ── Clean ─────────────────────────────────────────────────────────────────────
clean:
	@printf "$(BOLD)$(YELLOW)🧹 Cleaning objects...$(END)\n"
	@$(RM) -r $(OBJ_DIR)

fclean: clean
	@printf "$(BOLD)$(YELLOW)🗑  Removing executable...$(END)\n"
	@$(RM) $(NAME)

re: fclean all

# ── ASCII art ─────────────────────────────────────────────────────────────────
ascii:
	@printf "$(BOLD)$(PURPLE)\n"
	@if [ -f ascii_art.txt ]; then cat ascii_art.txt; fi
	@printf "$(END)\n"
	@printf "$(BOLD)$(GREEN)✨  $(NAME) is ready ✨$(END)\n"
	@printf "$(YELLOW)➜  use ./$(NAME) to enter your awesome phonebook$(END)\n"

.PHONY: all clean fclean re ascii