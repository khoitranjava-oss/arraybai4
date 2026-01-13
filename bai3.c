// tính tổng phần tử chẵn(bài 3)
#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int sum,n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    sum=0;
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]%2==0){
            sum+=numbers[i];
        }
    }
    printf("sum in even:%d",sum);
    return 0;
}
