#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    int count, n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    count=0;
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]<0){
            count++;
            printf("phan tu am la:%d\n",numbers[i]);
        }
    }
    printf("count in positive:%d",count);
    return 0;
}
