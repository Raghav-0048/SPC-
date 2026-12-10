#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of first string = %d\n",
                       (int)strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string = %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                printf("Copied string = %s\n", temp);
                break;

            case 4:
                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Both strings are not equal\n");
                break;

            case 5:
                strcpy(temp, str1);
                {
                    int i, j;
                    char ch;

                    for (i = 0, j = (int)strlen(temp) - 1;
                         i < j; i++, j--)
                    {
                        ch = temp[i];
                        temp[i] = temp[j];
                        temp[j] = ch;
                    }
                }
                printf("Reversed string = %s\n", temp);
                break;

            case 6:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}