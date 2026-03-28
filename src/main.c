/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"

int check_data(int number, char *str)
{
    if (number < 0)
        return 84;
    if (str && strlen(str) == 0)
        return 84;
    if (str)
        printf("%s %d\n", str, number);
    else
        printf("%d\n", number);
    return 0;
}

int parse_data(int number, char *str, char *argv[])
{
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-n") == 0 && argv[i + 1]) {
            number = atoi(argv[i + 1]);
            i++;
            continue;
        }
        if (strcmp(argv[i], "-s") == 0 && argv[i + 1]) {
            str = strdup(argv[i + 1]);
            i++;
            continue;
        }
        return 84;
    }
    if (check_data(number, str) != 0) {
        if (str)
            free(str);
        return 84;
    } else if (str)
        free(str);
    return 0;
}

int main(int argc, char *argv[])
{
    int number = -1;
    char *str = NULL;

    if (argc < 2)
        return 84;
    if (parse_data(number, str, argv) != 0)
        return 84;
    return 0;
}
