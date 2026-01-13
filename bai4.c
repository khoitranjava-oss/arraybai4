// tính tổng phần tử âm lẻ(bài 4)
#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int sum,n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // fix bugs
    sum=0;
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]%2!=0 && numbers[i]<0){
            printf("%d\t",numbers[i]);
            // sum+=numbers[i];
        }
    }
    // printf("sum in odd:%d",sum);
    return 0;
}
