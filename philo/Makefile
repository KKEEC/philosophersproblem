CC = cc

CFLAGS =  -Wall -Wextra -Werror 

LDFLAGS = -lpthread

NAME = philo

SRCS = ./srcs/ft_atol.c	./srcs/ft_gettime_ms.c ./srcs/ft_printusage.c ./srcs/ft_usleep.c ./srcs/main.c \
		./srcs/ft_check_death.c	./srcs/ft_initphilos.c 	./srcs/ft_routine.c	./srcs/ft_validateargs.c ./srcs/philo_task.c \
		./srcs/ft_freetable.c ./srcs/ft_inittable.c ./srcs/ft_setuptable.c ./srcs/getsetvalues.c ./srcs/thread_utils.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(LDFLAGS) -o $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)	
re: fclean all

.PHONY: all clean fclean re
