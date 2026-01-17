#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(int argc, char const *argv[])
{
    // công thức rand số nguyên :rand()%n
    // số thực:rand()/RAND_Max
    // số thực trong khoảng [a,b] a+(b-a)*rand/RAND_MAX
     // đặt srand để chọn ngẫu nhiên chạy ra kết quả khác nhau
    srand(time(NULL));
    float x;
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    float numbers[n];
    for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%f",&numbers[i]);
    };
    printf("enter the x:");
    scanf("%f",&x);
    int found=-1;
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]==x){
            //giả sử update numbers[i] bằng chọn ngẫu nhiên số thực trong khoảng (0-100) a=0 b=100
            numbers[i]=100*(float) rand()/RAND_MAX;
            found=1;
        }
    }
    if(found==-1){
        printf("mang nay khong co phan tu x");
    }
    // mảng sau khi cập nhật 
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        printf("%.1f\t",numbers[i]);
    }
    return 0;
}
