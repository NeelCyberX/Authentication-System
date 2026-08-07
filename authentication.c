#include <stdio.h>
    int main()
    {
        int storedUsername = 100;
        int storedPassword = 8768;

        int Username;
        int Password;

        for (int attempt = 1 ; attempt <= 3; attempt++)
        {
            printf("\n-----AUTHENTICATION SYSTEM-----\n");
            printf("Attempt %d of 3\n" , attempt);
            
            printf("Enter Username : ");
            if(scanf("%d", &Username) !=1)
           {
            printf("Enter a valid Integer\n");

            while(getchar() != '\n');

            continue;
           }
            printf("Enter Password : ");
            if(scanf("%d", &Password) != 1)
            {
                printf("Enter a valid Integer\n");

                while(getchar() != '\n');

                continue;
            }

            if (Username == storedUsername && Password == storedPassword)
            {
                printf("Login Successful\n");
                break;
            }
            else
            {
                if (attempt==3)
                {
                    printf("Maximum attempts reached, try after few minutes..\n");
                }
                else {
                    printf("try again\n");
                }
            }
        }
        return 0;
    }
