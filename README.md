*This project has been created as part of the 42 curriculum by tabading.*

# Table of Contents
- [Description](#description)
	- [Project Specifications](#project-specifications)
	- [Game](#game)
	- [Graphic management](#graphic-management)
	- [Map](#map)
- [Instructions](#instructions)
	- [Installing Minilibx-linux](#installing-minilibx-linux)
	- [Compilation](#compilation)
	- [Execution](#execution)
- [Resources](#resources)

#	Description
For the Project ***so_long*** you must create a basic 2D game in which a dolphin \
escapes Earth after eating some fish. Instead of a dolphin, fish, and the Earth, you \
can use any character, any collectible and any place you want. \
***so_long*** will help you improve your skills in the following areas: window management, \
event handling, colors, textures, etc.

##	Project Specifications

Rules:
- You must use MiniLibX, using either the version on the school machines or by
	installing it using its sources.
- You have to turn in a Makefile which will compile your source files. It must not
	relink.
- Your program must take a map description file with the extension .ber as a pa-
	rameter.

External Functions:
- open, close, read, write, malloc, free, \
	perror, strerror, exit
- All functions of the math library \
	(-lm compiler option, man man 3 math)
- All functions of the MiniLibX
- gettimeofday()
- ft_printf and any equivalent YOU coded

Your program should be executed as follows: 

	./so_long map.ber

###	Game
- The player’s goal is to collect all collectibles on the map and then escape by choosing
	the shortest possible route.
- The W, A, S, and D keys must be used to move the main character.
- The player should be able to move in these four directions: up, down, left, and
	right.
- The player should not be able to move into walls.
- At every move, the current number of movements must be displayed in the shell.
- You have to use a 2D view (top-down or profile).
- The game does not have to be in real time.
- Although the given examples show a dolphin theme, you can create the world you
	want.

###	Graphic management 
- Your program has to display the image in a window.
- Window management must remain smooth (switching to another window, minimiz-
	ing, etc.).
- Pressing ESC must close the window and quit the program in a clean way.
- Clicking on the cross on the window’s frame must close the window and quit the
	program in a clean way.
- The use of the images of the MiniLibX is mandatory.

###	Map
- The map has to be constructed with 3 components: walls, collectibles, and free space.
- The map can be composed of only these 5 characters:
	- 0 for an empty space,
	- 1 for a wall,
	- C for a collectible,
	- E for a map exit,
	- P for the player’s starting position.
- To be valid, a map must contain 1 exit, 1 starting position and at least 1 collectible. \
	If the map contains duplicate characters (exit/start), an error message should be displayed.
- The map must be rectangular.
- The map must be enclosed/surrounded by walls. If it is not, the program must return an error.
- You must verify if there is a valid path in the map.
- You must be able to parse any kind of map, as long as it respects the above rules.
- If any misconfiguration is encountered in the file, the program must exit cleanly, \
	and return "Error\n" followed by an explicit error message of your choice.

\
You can find some examples inside the maps/ directory:
Invalid:
- map_0c.ber
- map_0e.ber
- map_0p.ber
- map_1line.ber
- map_2e.ber
- map_2p.ber
- map_inv.ber
- map_not_square.ber
- map_notclosed.ber
- map_toobig.ber
- map_type.txt
- map_X.ber

Valid:
- map1.ber
- map2.ber
- map3.ber
- map4.ber
- map5.ber
- mapminimal.ber
- one_line.ber

#	Instructions

###	Installing Minilibx-linux
	sudo apt-get update && sudo apt-get install xorg libxext-dev zlib1g-dev libbsd-dev

##	Compilation

Compile the Project:

	make

Clean object files:

	make clean


Remove everything:

	make fclean

Rebuild:

	make re

##	Execution
Replace (desired map) with a *.ber  of your choosing, that complies with the [Map](#map) section

	./so_long maps/(desired map)

#	Resources
- manual
- https://harm-smits.github.io/42docs/libs/minilibx
- https://www.w3schools.com/c/
