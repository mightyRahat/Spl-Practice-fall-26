#include<stdio.h>
#include<string.h>
int main(){
//char a[100];

//scanf("%[^\n]",&a); /// ek line a input

//printf("%s",a); /// ek line a output



/// / concatenation ---> joining two strings

//char a[]="two";
//char b[]="strings";
//char c[100];
//int n=0;
//for(int i=0; a[i]!='\0';i++){
//    c[i]=a[i];
//    n++;
//}
//for(int i=0; b[i]!='\0';i++){
//    c[i+n]=b[i];
//}
//printf("%s\n",c);

///copy join length

char first [100];
char secoend[100];
//input
scanf(" %[^\n]",&first);


//copy Menual
char copy[100];
int i;
for ( i=0;first[i]!='\0';i++){
    copy[i]=first[i];

}
copy[i]='\0';
printf("Menual : %s\n",copy);

//copy using <string.h>
char copy2[100];
strcpy (copy2,first);
printf("Auto :%s\n",copy2);

//Join using manual

    char joint[100],snd[100],temp[100];
    int m=0;

    for (i=0;first[i]!='\0';i++){
        joint[i]=first[i];
        m++;
    }
    joint[i]='\0';

     for (i=0;snd[i]!='\0';i++){
        joint[i+m]=snd[i];
    }
    joint[i+m]='\0';
    printf("Join manual: %s\n",joint);

// join --->

strcat(temp,first);

printf("Join Auto: %s\n",temp);

 //Length
int length=0;
length= strlen(first);
printf("%d\n",length);
return 0;
}