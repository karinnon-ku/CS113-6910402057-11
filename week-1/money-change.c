#include <stdio.h>
int main()
{
  int amount = 98;
  //-------------------
    int fifty = 0, twenty = 0, five = 0, one = 0;
    fifty = amount/50;
    amount -= fifty*50;
    twenty = amount/20;
    amount -= twenty*20;
    five = amount/5;
    amount -= five*5;
    one = amount;
    printf("1: %d\n5: %d\n20: %d\n50: %d\n", one, five, twenty, fifty);


  return 0;
}