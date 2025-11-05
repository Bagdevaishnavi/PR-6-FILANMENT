#include <stdio.h>
#include <string.h>

int main()
{
    printf("\n *** THIS IS FREQUENCY COUNTER PROGRAM ***");

    int frecquncy[122] = {0};
    char str[20];

    printf("\n Enter Your string :");
    scanf("%s" , &str);

    for (int i = 0; str[i] != '\0' ; i++)
    {
        frecquncy[str[i]]++;
    }
    for (int i = 0; i < 122; i++)
    {
        if (frecquncy[i] > 0)
        {
            printf("\n %c => %d",i,frecquncy[i]);
        }
        
    }
    
    
    return 0;
}