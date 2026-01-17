#include<stdio.h>
int checkmangdoixung(int numbers[],int n){
    int left=0;
    int right=n-1;
    while (left<right)
    {
       if(numbers[left]!=numbers[right]){
        return 0;
       }
       left++;
       right--;

    }
    return 1;
    
}
int main(int argc, char const *argv[])
{
    /* code */
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
       for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%d",&numbers[i]);
    };
    if(checkmangdoixung(numbers,n)==1){
        printf("day la mang doi xung");
    }
    else{
        printf("day la mang khong doi xung");
    }
    return 0;
}
