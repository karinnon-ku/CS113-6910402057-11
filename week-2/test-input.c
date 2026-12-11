#include <stdio.h>
#include <stdlib.h>

int main() {
    char input[22];
    printf("Please write something : ");
    fgets(input, 20, stdin);

    printf("%s\n", input);

    double age = atof(input);
    printf("%lf\n", age+2);

    printf("Enter char : ");
    char c = getchar();
    printf("%c", c);
}