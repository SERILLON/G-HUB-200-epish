/*
** EPITECH PROJECT, 2026
** header for the 42sh
** File description:
** header for the 42sh
*/

#ifndef SHELL_H
    #define SHELL_H

    #include <pwd.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <sys/types.h>
    #include <sys/stat.h>
    #include <sys/wait.h>
    #include <dirent.h>
    #include <signal.h>
    #include <stdio.h>
    #include <string.h>
    #include <errno.h>
    #include <stdarg.h>
    #include <criterion/criterion.h>
    #include <criterion/redirect.h>
    #include <time.h>
    #include <ncurses.h>
    #include <termios.h>
    #define SUCCESS 0
    #define ERROR 84

int loop_shell(char **env);

#endif /* SHELL_H */
