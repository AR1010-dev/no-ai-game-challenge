#include <stdio.h>

int main(int argc, char *argv[]) {
    // Check if the user provided any subcommand
    if (argc < 2)
    {
        printf("Usage: %s <command> [arguments]\n", argv[0]);
        printf("Commands: install, remove, list\n");
        return 1;
    }
    if (strcmp(argv[1], "hello") == 0)
    {
        printf("hola :3");
    }
    return 0;
}