#include <stdio.h>
#include <stdlib.h>
int main()
{
    char hour_str[5], minstr[5];
    int hour, min;

    printf("Enter hour: ");
    fgets(hour_str, 5, stdin);

    printf("Enter minute: ");
    fgets(minstr, 5, stdin);

    hour = atoi(hour_str);
    int minute = atoi(minstr);

    printf("Time is %02d:%02d", hour, minute);
    return 0;
}