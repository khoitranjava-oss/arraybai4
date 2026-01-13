#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int n,sum;
    double avg;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // fix bugs
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    sum=0;
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]%2!=0){
            sum+=numbers[i];
        }
    }
    avg=(double)sum/(sizeof(numbers)/sizeof(numbers[0]));
    // printf("%d",sum);
    printf("trung bing cong phan tu le la:%.1f",avg);
    return 0;
}