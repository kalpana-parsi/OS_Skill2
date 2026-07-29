#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT 1024

int main()
{
    char input[MAX_INPUT];

    while (1)
    {
        /* Display Prompt */
        printf("myshell> ");
        fflush(stdout);

        /* Read User Input */
        if (fgets(input, MAX_INPUT, stdin) == NULL)
        {
            printf("\nExiting shell...\n");
            break;
        }

        /* Remove newline character */
        input[strcspn(input, "\n")] = '\0';

        /* Ignore empty input */
        if (strlen(input) == 0)
            continue;

        /* Handle Exit Condition */
        if (strcmp(input, "exit") == 0)
        {
            printf("Exiting shell...\n");
            break;
        }

        /* Process Command (for now just display it) */
        printf("You entered: %s\n", input);
    }

    return 0;
}
