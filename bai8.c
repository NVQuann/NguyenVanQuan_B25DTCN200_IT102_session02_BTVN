#include <stdio.h>

int main() {

    int number = 12345;
    
    int result = 0;

    int d1, d2, d3, d4, d5;

    d5 = number % 10;         
    number = number / 10;     

    d4 = number % 10;          
    number = number / 10;     

    d3 = number % 10;         
    number = number / 10;      

    d2 = number % 10;          
    number = number / 10;  
	    
    d1 = number % 10;         

    result = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;

    printf("So dao nguoc: %d\n", result);

    return 0;
}
