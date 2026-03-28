/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"

int main(int argc, char *argv[])
{
    int number = -1;
    char *str = NULL;

    if (argc < 2)
        return 84;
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
    if (number < 0)
        return 84;
    if (str)
        printf("%s %d\n", str, number);
    else
        printf("%d\n", number);
    return 0;
}
