CC=clang 
NAME = libft.a

####################################################################################################
########################################## Source files ############################################
####################################################################################################


SRCSOTHERS = ./mandatory/others/ft_calloc.c ./mandatory/others/ft_atoi.c ./mandatory/others/ft_split.c ./mandatory/others/ft_itoa.c ./mandatory/others/ft_bzero.c
SRCSIS = ./mandatory/ft_is/ft_isalnum.c ./mandatory/ft_is/ft_isalpha.c ./mandatory/ft_is/ft_isascii.c ./mandatory/ft_is/ft_isdigit.c ./mandatory/ft_is/ft_isprint.c
SRCSSTR = ./mandatory/ft_str/ft_strchr.c ./mandatory/ft_str/ft_strdup.c ./mandatory/ft_str/ft_strlcat.c ./mandatory/ft_str/ft_strlcpy.c ./mandatory/ft_str/ft_strlen.c ./mandatory/ft_str/ft_strncmp.c ./mandatory/ft_str/ft_strnstr.c ./mandatory/ft_str/ft_strrchr.c ./mandatory/ft_str/ft_substr.c ./mandatory/ft_str/ft_strjoin.c ./mandatory/ft_str/ft_strtrim.c ./mandatory/ft_str/ft_strmapi.c ./mandatory/ft_str/ft_striteri.c
SRCSMEM = ./mandatory/ft_mem/ft_memchr.c ./mandatory/ft_mem/ft_memcmp.c ./mandatory/ft_mem/ft_memcpy.c ./mandatory/ft_mem/ft_memmove.c ./mandatory/ft_mem/ft_memset.c
SRCSTO = ./mandatory/ft_to/ft_tolower.c ./mandatory/ft_to/ft_toupper.c
SRCSPUT = ./mandatory/ft_put/ft_putchar_fd.c ./mandatory/ft_put/ft_putstr_fd.c ./mandatory/ft_put/ft_putnbr_fd.c ./mandatory/ft_put/ft_putendl_fd.c
SRCSLST = ./mandatory/ft_lst/ft_lstnew_bonus.c  ./mandatory/ft_lst/ft_lstsize_bonus.c ./mandatory/ft_lst/ft_lstlast_bonus.c ./mandatory/ft_lst/ft_lstadd_back_bonus.c
SRCSPI = ./personal_input/ft_putnbr_base.c ./personal_input/ft_putchar.c ./personal_input/ft_putchar_nb.c ./personal_input/strcmp_No_size.c 

SRCS += $(SRCSLST) $(SRCSOTHERS) $(SRCSIS) $(SRCSSTR) $(SRCSMEM) $(SRCSTO) $(SRCSPUT) $(SRCSPI)

####################################################################################################
########################################## Objects files ###########################################
####################################################################################################

# SRCBONUS += $(SRCS)
OBJS = $(SRCS:.c=.o)
# OBJSBONUS = $(SRCBONUS:.c=.o)
CFLAGS = -Wall -Wextra -Werror

####################################################################################################
########################################## Default Rules ###########################################
####################################################################################################

all:$(NAME)

$(NAME): $(OBJS)
	ar -rcs $(NAME) $(OBJS) -o $(NAME)

# bonus : $(OBJSBONUS) $(OBJS)
	# ar -rcs $(NAME) $(OBJSBONUS) $(OBJS) -o $(NAME)

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OBJS) #$(OBJSBONUS)

re: fclean all

.PHONY: all fclean clean re #bonus
