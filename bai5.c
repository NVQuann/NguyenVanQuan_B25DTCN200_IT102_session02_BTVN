#include<stdio.h>
#include<math.h>

int main(){
    int a=50;
    int b=80;
    float c = 90.5;
    float d = a * b * c;
    printf("Tong cua ca 3 so kieu float: %.2f", d);
    int e = a + b + (int)c;
    printf("\nTong cua ca 3 so kieu int: %d", e);
    return 0;
}


