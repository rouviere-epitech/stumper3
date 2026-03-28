/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"

int check_data(int number, char *str, char *numbers)
{
    if (number == 0 && strcmp(numbers, "0") != 0)
        return 84;
    if (str && strlen(str) == 0)
        return 84;
    return 0;
}

int try_print(char *str, int number, char *numbers)
{
    char *buffer = NULL;
    char *temp = NULL;

    if (check_data(number, str, numbers) != 0) {
        if (str)
            free(str);
        if (number)
            free(numbers);
        return 84;
    }
    for (int i = 0; (uint)i < strlen(numbers); i++) {
        temp = strndup(&numbers[i], 1);
        buffer = parse_file(temp);
        printf("%s", buffer);
        free(buffer);
        free(temp);
    }
    free(numbers);
    free(str);
    return 0;
}

int parse_data(int number, char *str, char *argv[], char *numbers)
{
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], "-n") == 0 && argv[i + 1]) {
            number = atoi(argv[i + 1]);
            numbers = strdup(argv[i + 1]);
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
    return try_print(str, number, numbers);
}

int main(int argc, char *argv[])
{
    int number = -1;
    char *str = NULL;
    char *numbers = NULL;

    if (argc < 2)
        return 84;
    if (parse_data(number, str, argv, numbers) != 0)
        return 84;
    return 0;
}
