/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-bsrobotfactory-5
** File description:
** yolotron-asm
*/

#include "my.h"
#include <unistd.h>
#include <string.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include <sys/stat.h>

char *read_file(int fd, char *buffer, size_t count)
{
    buffer = malloc(count + 1);
    if (!buffer) {
        close(fd);
        return NULL;
    }
    if (read(fd, buffer, count) == -1) {
        free(buffer);
        close(fd);
        return NULL;
    }
    buffer[count] = '\0';
    return buffer;
}

char *parse_file(const char *filename)
{
    int fd = open(filename, O_RDONLY);
    struct stat st;
    char *buffer = NULL;

    if (fd == -1)
        return NULL;
    if (fstat(fd, &st) == -1) {
        close(fd);
        return NULL;
    }
    buffer = read_file(fd, buffer, st.st_size);
    if (!buffer) {
        close(fd);
        return NULL;
    }
    close(fd);
    return buffer;
}
