#include<stdio.h>
#include<math.h>
int checkPrimre(int n){
        if (n<2){
        return 0;
    }
    for(int i=2;i<=(int)sqrt(n);i++){
        if (n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(int argc, char const *argv[])
{
    /* code */
    // in mảng số nguyên tố
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
    int found=-1;
    // fix bugs
    for(int i=0;i<n;i++){
        printf("number[%d]:",i);
        scanf("%d",&numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(checkPrimre(numbers[i])==1){
            printf("%d\t",numbers[i]);
            found=1;
        }
    }
     if(found==-1){
          printf("mang khong co so nguyen to");
    }
    return 0;
}