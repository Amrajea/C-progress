#include <stdio.h>
#include <string.h>
int main(void) {
    printf("Hello, World.\n");
    int age = 0; 
    float gpa = 0.0f;
    char grade = '\0';
    char name[20]= "";
    printf("Enter Your AGE: ", '\n');
    scanf("%d", &age);
    printf("Enter Your GPA: ", '\n');
    scanf("%f", &gpa);
    getchar();
    printf("Enter your Grade: \n");
    scanf("%c", &grade);
    getchar();
    printf("Enter your name: \n");
    fgets(name, sizeof(name), stdin);
    printf("%s", name);
    printf("%d\n", age);
    printf("%f\n", gpa);
    printf("%c\n", grade);
    return 0;
}

// MAN IT TOOK ME TWO DAAM HOURS TO FIX A FREAKING TINY PROBLEM ALONE,  %F
