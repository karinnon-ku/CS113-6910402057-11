#include <stdio.h>

int main() {
    int i;

    for (i =1; i < 10; i+=3) {
        printf("%d ", i);
    }
    printf("| x=%d\n", i);
}