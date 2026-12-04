#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
    int day, hour, min;
    day = computer_time / (24*60);
    computer_time -= day*1440;
    hour = computer_time / 60;
    computer_time -= hour*60;
    min = computer_time;
    printf("It is %d days %d hours and %d minutes.", day, hour, min);

  


  return 0;
}