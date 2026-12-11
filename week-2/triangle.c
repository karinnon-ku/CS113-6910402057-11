#include <stdio.h>
#include <stdlib.h>

int main() {
    char a[10], b[10], c[10];
    fgets(a, 10, stdin);
    fgets(b, 10, stdin);
    fgets(c, 10, stdin);
    int A = atoi(a), B = atoi(b), C = atoi(c);

    if (A+B<=C || B+C<=A || A+C<=B || A<=0 || B<=0 || C<=0) {
        printf("invalid");
    } else if (A==B && B==C) {
        printf("equilateral");
    } else if (A!=B && A!=C && B!=C) {
        printf("scalene");
    } else {
        printf("isosceles");
    }
}