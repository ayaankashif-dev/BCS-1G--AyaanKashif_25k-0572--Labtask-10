#include <stdio.h>
#include<string.h>

int main()
{
    char arr[4][10]={"Apple","Grape","banana","Oranges"};
    printf("Here are the fruit name");
    char arr2[10]="Kiwi";
    strcpy(arr[1],arr2);
    for (int i = 0; i < 4; i++)
    {
        printf(" \n %s has length %d \n",arr[i],(int)strlen(arr[i]));
        for (int j = 0; arr[i][j] != '\0'; j++)
        {
            printf("%c \n",arr[i][j]);
        }
        
       
    }
    

    return 0;
}