#include<stdio.h>

int main()
{
    char s[100];
    int i, count=0;

    for(i=0; i<100; i++)
    {
        scanf("%c", &s[i]);
        if(s[i] =='\n')
            break;
    }
    s[i] = '\0';

    for(i=0; s[i] != '\0' ; i++)
    {
        if(s[i] >= 'A' && s[i] <= 'Z')
            s[i] += 32;
        else if(s[i] >= 'a' && s[i] <= 'z')
            s[i] -= 32;
    }

    printf("%s", s);

    return 0;
}
