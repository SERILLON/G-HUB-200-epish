/*
** EPITECH PROJECT, 2026
** epish
** File description:
** epish
*/

#include "shell.h"

char **dup_env(char **env)
{
    char **new_env = NULL;
    int i = 0;

    for (; env[i]; i++);
    new_env = malloc(sizeof(char *) * (i + 1));
    if (!new_env)
        return NULL;
    for (int j = 0; j < i; j++) {
        new_env[j] = strdup(env[j]);
        if (!new_env[j]) {
            free(new_env);
            return NULL;
        }
    }
    new_env[i] = NULL;
    return new_env;
}

int main(int ar, char **av, char **env)
{
    char **new_env = NULL;
    int status = 0;

    if (ar != 1) {
        printf("epish : Too many arguments.");
        return 84;
    }
    new_env = dup_env(env);
    if (!new_env) {
        printf("epish : The environment could not be duplicated.");
        return 84;
    }
    free(env);
    status = loop_shell(new_env);
    return status;
}
