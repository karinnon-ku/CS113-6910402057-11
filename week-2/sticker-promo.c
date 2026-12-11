#include <stdio.h>
#include <stdlib.h>

int main() {
    char input1[10], input2[100];
    fgets(input1, 10, stdin);
    fgets(input2, 100, stdin);
    int stamp = atoi(input1);
    double money = atof(input2), discount;

    if (stamp >= 9) {
        discount = 40;
        stamp -= 9;
    } else if (stamp >= 6) {
        discount = 30;
        stamp -= 6;
    } else if (stamp >= 3) {
        discount = 20;
        stamp -= 3;
    } else if (stamp >= 2) {
        discount = 15;
        stamp -= 2;
    } else if (stamp >= 1) {
        discount = 10;
        stamp -= 1;
    } 

    money -= money*(discount/100);

    printf("You put %.0f percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", money);
    printf("And you have %d stickers left.\n", stamp);
}