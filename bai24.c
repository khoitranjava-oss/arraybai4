#include<stdio.h>
int main(int argc, char const *argv[])
{
    /* code */
    // c2:dồn mảng trực tiếp(không tối ưu thuật toán)
    // c1:dùng mảng phụ (tối ưu nhất)
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    int numbers[n];
       for(int i=0;i<n;i++){
        printf("numbers[%d]:",i);
        scanf("%d",&numbers[i]);
    };
    // c1:dùng mảng phụ(để tìm phần tử chẵn(tối ưu hơn dồn mảng))
    // giả sử j=0
    int copyEven[n];
    int j=0;
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        if(numbers[i]%2==0){
            copyEven[j]=numbers[i];
            j++;
        }
    }
    // update lại kích thước mảng n
    n=j;
    // sau khi tìm phần tử chẵn xong r ta tìm phần tử chẵn lớn nhất
    int max=copyEven[0];
    // kiểm tra phần tử chẵn tồn tại k(kỹ thuật cắm cờ)
    int found=-1;
    for(int i=0;i<n;i++){
        if(copyEven[i]>max){
            // update lại biến max;
            max=copyEven[i];
            found=1;
        }
    }
    // sau khi tìm kiếm phần tử chẵn nếu found==-1 thì không tồn tại
    if(found==-1){
        printf("phan tu chan khong ton tai");
    }
    else{
        printf("phan tu chan lon nhat la:%d",max);
    }
    return 0;
}
