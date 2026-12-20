#include<stdio.h>
int main(){
int n,x,bstcr;
scanf("%d",&n);
int arr[n];
scanf("%d",&x);
for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
for (int j=0;j<n;j++){
        bstcr=x;
        int sum=0;
        int max=0;

    for (int k=0;k<=j;k++){
            if (arr[k]>max)
                max=arr[k];

            sum=sum+max;
            if (x>max)
                bstcr=bstcr+x;

            else
                bstcr=bstcr+max;
    }
    int nxtmax=max;
    if (x>nxtmax)
        nxtmax=x;

    if(sum+nxtmax>bstcr)
        bstcr=sum+nxtmax;

    printf("%d ",bstcr);

    }

return 0;
}
