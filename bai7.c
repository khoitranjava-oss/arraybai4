#include<stdio.h>
int check(int numbers[],int x,int n){
    for(int i=0;i<n;i++){
        if (numbers[i]==x){
            return 1;
        }
    }
    return 0;
}
int main(int argc, char const *argv[])
{
    /* code */
    int n,x;
    printf("enter the n:");
    scanf("%d",&n);
    printf("enter the x:");
    scanf("%d",&x);
    int numbers[n];
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    if(check(numbers,x,n)==1){
        printf("phan tu nay chua x");
    }
    else{
        printf("phan tu nay khong chua x");
    }


    return 0;
}
