#include <stdio.h>
#include <stdbool.h>
int main(void) {
    printf("Hello, World.\n");
    int number = 12;
    float ff = 242.2;
    double dd = 240554221.35352;
    char cc = 'A';
    char name[] = "Bro nanana";
    bool B = true;
    printf("The Total is: \n");
    printf("int: %d\n", number, '\n');
    printf("float: %f\n", ff,'\n');
    printf("Double: %lf\n", dd, '\n');
    printf("Char: %c", cc, '\n');
    printf("Char[]: %c", name, '\n');
    printf("Boolean: %d", B,'\n');
    return 0;
}
