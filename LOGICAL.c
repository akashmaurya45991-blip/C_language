#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    int choice;

    while (1)
    {
        system("cls");

        printf("\n");
        printf("======================\n");
        printf("TRAFFIC SIGNAL SIMULATOR\n");
        printf("======================\n");

        printf("\n1.Start Traffic Signal");
        printf("\n2.Exit");

        printf("\n\nEnter your choice");
        scanf("%d",&choice);

        if (choice==1)
        {
            while (1)
            {
                // RED LIGHT
                system("cls");

                printf("\n==================\n");
                     printf("  TRAFFIC SIGNAL\n");
                printf("====================\n");
                
                   printf("\n  *****");
                   printf("\n  *RED*");
                   printf("\n  ********");
                   printf("\n\n STOP");

                   for (int i = 5; i >=1; i--)
                   {
                    printf("\n\n Time Remaining %d,i");
                    Sleep(1000);
                   }
                   //GREEN LIGHT
                   system("cls");

                   printf("\n=================\n");
                        printf("TRAFFIC SIGNAL\n");
                   printf("===================\n");
                   
                   printf("\n    *****");
                   printf("\n  *GREEN*");
                   printf("\n\n  Go");

                   for (int i = 5; i >=1; i--);
                   {
                    printf("\n\n  Time Remaining: %d");
                    Sleep(1000);
                   }
                   //YELLOW LIGHT
                   system("cls");

                   printf("\n===============\n");
                        printf("TRAFFIC SIGNAL\n");
                   printf("=================\n");
                   
                   printf("\n  ******");
                   printf("\n  *YELLOW*");
                   printf("\n   ******");
                   printf("\n\n   WAIT");

                   for (int i = 3; i >= 1; i--)
                   {
                    printf("\n\n Time Remaining%d",i);
                    Sleep(1000);
                   }
            }
            
        }
        else if (choice==2)
        {
            printf("\nThank You!\n");
            break;
        }
        else{
            printf("\nInvalid choice!");
            Sleep(1500);
        }

        

    }
    return 0;
}