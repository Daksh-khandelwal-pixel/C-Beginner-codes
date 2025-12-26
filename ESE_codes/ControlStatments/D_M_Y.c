#include <stdio.h>

/*
Division (/): Answers the question "How many whole units fit?"

Modulo (%): Answers the question "What's left over?"
*/

int main() {
    int remainingdays;
    int weeks,months,years,T_days;
    printf("Enter the days");
    scanf("%d", &T_days);

    years = T_days/365;
    remainingdays = T_days%365;

    months = remainingdays/30;
    remainingdays = remainingdays%30;

    weeks = remainingdays/7;
    remainingdays = remainingdays%7;

    printf("years: %d, months: %d, weeks: %d, days: %d\n", years,months,weeks, remainingdays);
    
    return 0;
}