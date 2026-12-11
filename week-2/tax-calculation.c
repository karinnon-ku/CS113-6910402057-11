#include <stdio.h>
#include <stdlib.h>

int main() {
    char input[100];
    fgets(input, 100, stdin);
    double money = atof(input), paid = 0;

    if (money < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
        return 0;
    }

    if (money > 300000) {
        money -= 300000;
        paid += 15000;
        paid += money / 10;
    } else {
        paid = 0.05 * money;
    }
    
    printf("%.2f", paid);
}