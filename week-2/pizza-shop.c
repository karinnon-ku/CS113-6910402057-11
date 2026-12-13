#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    char sizech[10], peppoch[10], cheesech[10], mushch[10];
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l):");
    fgets(sizech, 10, stdin);
    printf("Extra pepperoni? (1=yes, 0=no):");
    fgets(peppoch, 10, stdin);
    printf("Extra cheese? (1=yes, 0=no):");
    fgets(cheesech, 10, stdin);
    printf("Extra mushroom? (1=yes, 0=no):");
    fgets(mushch, 10, stdin);

    int size = atoi(sizech), peppo = atoi(peppoch), cheese = atoi(cheesech), mush = atoi(mushch);
    double price = 0, area, fix = 5, extra, base = 2, cost, d;

    if (size == 1) d = 10;
    else if (size == 2) d = 16;
    else if (size == 3) d = 20;

    area = M_PI * d * d / 4;
    extra = (peppo*0.5) + (cheese*0.25) + (mush*0.30);
    cost = fix + (base * area) + (extra * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
}