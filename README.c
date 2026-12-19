#include <stdio.h>
#include <string.h>

int main()
{
    char originals[30][100];
    char converted[30][100];
    char modes[30][20];
    int count, i, j, choice;

    printf("CASE CONVERTER AND TITLE CASE FORMATTER\n");

    printf("Enter number of strings: ");
    scanf("%d", &count);

    getchar();

    for (i = 0; i < count; i++)
    {
        printf("\nEnter string: ");
        gets(originals[i]);

        printf("\n1. Uppercase");
        printf("\n2. Lowercase");
        printf("\n3. Title Case");

        printf("\nEnter choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1)
        {
            strcpy(modes[i], "UPPERCASE");

            for (j = 0; originals[i][j] != '\0'; j++)
            {
                if (originals[i][j] >= 'a' && originals[i][j] <= 'z')
                    converted[i][j] = originals[i][j] - 32;
                else
                    converted[i][j] = originals[i][j];
            }
        }
        else if (choice == 2)
        {
            strcpy(modes[i], "lowercase");

            for (j = 0; originals[i][j] != '\0'; j++)
            {
                if (originals[i][j] >= 'A' && originals[i][j] <= 'Z')
                    converted[i][j] = originals[i][j] + 32;
                else
                    converted[i][j] = originals[i][j];
            }
        }
        else if (choice == 3)
        {
            strcpy(modes[i], "Title Case");

            for (j = 0; originals[i][j] != '\0'; j++)
            {
                if (j == 0 || originals[i][j - 1] == ' ')
                {
                    if (originals[i][j] >= 'a' && originals[i][j] <= 'z')
                        converted[i][j] = originals[i][j] - 32;
                    else
                        converted[i][j] = originals[i][j];
                }
                else
                {
                    if (originals[i][j] >= 'A' && originals[i][j] <= 'Z')
                        converted[i][j] = originals[i][j] + 32;
                    else
                        converted[i][j] = originals[i][j];
                }
            }
        }
        else
        {
            printf("Invalid choice!");
            i--;
            continue;
        }

        converted[i][j] = '\0';
    }

    printf("\n\nCONVERSION RESULTS\n");

    for (i = 0; i < count; i++)
    {
        printf("\nOriginal: %s", originals[i]);
        printf("\nMode: %s", modes[i]);
        printf("\nConverted: %s\n", converted[i]);
    }

    return 0;
}
