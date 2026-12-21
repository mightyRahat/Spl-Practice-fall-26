#include<stdio.h>
int main(){
char a[100];
int i,count=0;
//input
for (i=0;i<100;i++){
scanf("%c",&a[i]);
count++;
if (a[i]=='\n'){
    break;}

}
a[i]='\0';
if (count>8){
printf("You enter a valid password");
}
else
    printf("You enter an untvalid password");

return 0;
}
