#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void print_ps1() {
    fputs("> ", stdout);
    fflush(stdout);
}

static char *read_line() {
    char *line = NULL;
    size_t cap = 0;
    if (getline(&line, &cap, stdin) == -1) {
        free(line);
        return NULL;
    }
    return line;
}

int main() {
    for (;;) {
        print_ps1();
        char *command = read_line();
        if (command == NULL) {
            putchar('\n');
            break;
        }
        printf("%s", command);
        if (strcmp(command, "exit\n") == 0) {
            exit(0);
        }
        free(command);
    }
    return 0;
}
