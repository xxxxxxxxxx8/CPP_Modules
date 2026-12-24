srcs	=	main.cpp PmergeMe.cpp
objs	=	$(addprefix objs/, $(srcs:.cpp=.o))
flags	=	-Wshadow  -Wall -Wextra -Werror -MMD \
			-I. -std=c++98 -g3 #-fsanitize=address
Name	=	PmergeME

all:	$(Name)

run:	all
	@if [ -f $(Name) ]; \
		then clear && /bin/bash -c './$(Name) "$$@"' __ "" ; \
	fi

push: fclean
	@git add .
	@read file && git commit -m "$$file"
	@git push
	@echo "Pushed successfully!"

$(Name): $(objs)
	c++ $(flags) $^ -o $@

objs/%.o:	%.cpp
	mkdir -p objs/
	c++ -c $(flags) $< -o $@

clean:
	@rm -rf objs
	
fclean: clean
	@rm -f $(Name)

re: fclean all

.PHONY: clean

-include $(objs:.o=.d)