/*
** EPITECH PROJECT, 2026
** G-CPE-110 : Setting Up Shell
** File description:
** shell.h
*/

#ifndef SHELL_H
    #define SHELL_H

typedef struct node_s {
    int id;
    char *type;
    char *name;
    struct node_s *next;
} node_t;

typedef struct linked_list_s {
    node_t *start;
    int id;
} linked_list_t;

int add(void *data, char **args);
int del(void *data, char **args);
int sort(void *data, char **args);
int disp(void *data, char **args);
int workshop_shell(void *data);

#endif /* SHELL_H */
