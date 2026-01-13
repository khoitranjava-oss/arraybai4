#include<stdio.h>
#include<math.h>
int checkSquare(int n){
    if(n== (int) sqrt(n)*sqrt(n)){
        return 1;
    }
    return 0;
    
}
int main(int argc, char const *argv[])
{
    /* code */
    // in mảng số nguyên tố
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    // fix bugs
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(checkSquare(numbers[i])==1){
            printf("%d\t",numbers[i]);
        }
    }
    // printf("mang khong co so nguyen to");
    return 0;
}
