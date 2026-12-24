EXPERIMENT 1B

AIM

To simulate UNIX commands like cp, ls, grep, etc., using C programming.

DESCRIPTION

UNIX commands are basic file-handling utilities. In this experiment, these commands are simulated using C programming.

COMMANDS

1. ls – Lists files and directories.
2. cp – Copies files.
3. grep – Searches for a word in a file.
4. touch – Creates an empty file.
5. cat – Displays file contents.

HEADER FILES

- stdio.h
- stdlib.h
- string.h
- dirent.h

FUNCTIONS USED

- opendir()
- readdir()
- closedir()
- fopen()
- fgetc()
- fputc()
- fgets()
- strstr()

COMPILATION

gcc unix-simulation.c -o unix-simulation

EXECUTION

./unix-simulation ls
./unix-simulation touch sample.txt
./unix-simulation cat sample.txt
./unix-simulation cp sample.txt copy.txt
./unix-simulation grep UNIX sample.txt

CONCLUSION

Thus, UNIX commands were successfully simulated using C programming.
