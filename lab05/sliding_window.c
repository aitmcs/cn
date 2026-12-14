#include <stdio.h>

int main()
{
    int frames, window, i, j;

    printf("Enter the number of frames: ");
    scanf("%d", &frames);

    printf("Enter the window size: ");
    scanf("%d", &window);

    printf("\nSliding Window Protocol\n");

    i = 1;

    while (i <= frames)
    {
        printf("\nSending frames: ");

        for (j = i; j < i + window && j <= frames; j++)
        {
            printf("%d ", j);
        }

        printf("\n");

        printf("Acknowledgement received for frames: ");

        for (j = i; j < i + window && j <= frames; j++)
        {
            printf("%d ", j);
        }

        printf("\n");

        i = i + window;
    }

    printf("\nAll frames transmitted successfully.\n");

    return 0;
}
