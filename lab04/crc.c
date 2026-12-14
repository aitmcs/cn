#include <stdio.h>
#include <string.h>

int main()
{
    char data[100], key[20], temp[100];
    int i, j, n, k, error = 0;

    printf("Enter data: ");
    scanf("%s", data);

    printf("Enter key: ");
    scanf("%s", key);

    n = strlen(data);
    k = strlen(key);

    strcpy(temp, data);

    // Append zeros
    for(i = 0; i < k - 1; i++)
        strcat(temp, "0");

    // CRC division
    for(i = 0; i <= strlen(temp) - k; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < k; j++)
            {
                if(temp[i+j] == key[j])
                     temp[i+j] = '0';
                else
                     temp[i+j] = '1';
            }
        }
    }

    printf("\nCRC = ");
    for(i= n; i < strlen(temp); i++)
        printf("%c", temp[i]);

    printf("\nTransmitted Data = %s", data);
    for(i = n; i < strlen(temp); i++)
        printf("%c", temp[i]);

    // Error detection
    printf("\n\nEnter received data: ");
    scanf("%s", temp);

    for(i = 0; i <= strlen(temp) - k; i++)
    {
         if(temp[i] == '1')
         {
             for(j = 0; j < k; j++)
             {
                 if(temp[i+j] == key[j])
                      temp[i+j] = '0';
                 else
                      temp[i+j] = '1';
             }
         }
     }

     // Check remainder
     for(i = strlen(temp) - k + 1; i < strlen(temp); i++)
     {
         if(temp[i] == '1')
         {
             error = 1;
             break;
         }
     }

     if(error)
          printf("Error detected!\n");
     else
          printf("No error detected.\n");

     return 0;
 }
