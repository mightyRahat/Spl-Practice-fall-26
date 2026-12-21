#include<stdio.h>
int main(){
char a[100];
int i;
//input
for (i=0;i<100;i++){
scanf("%c",&a[i]);
if (a[i]=='\n'){
    break;}

}
a[i]='\0';     //Assigning NULL character into last position

//outpu
for (int j=0;a[j]!='\0';j++){
    printf("%c",a[j]);
}
printf("\n");


return 0;
}
//my first change from vscode