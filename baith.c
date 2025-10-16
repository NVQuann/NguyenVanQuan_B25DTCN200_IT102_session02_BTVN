#include <stdio.h>
#include <math.h>

int main() {
    int a = 7, b = 2, c = 5;
    float S;

    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2 * a) - 
        pow(b, 3) / pow(c, 2) + 
        sqrt(abs(a - b));

    printf("Ket qua cua bieu thuc S la: %.2f\n", S);
    return 0;
}
