#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

int totalDays(struct Date date) {
    return date.year * 365 + date.month * 30 + date.day;
}

int main() {
    struct Date firstDate, secondDate;
    printf("Enter first date (dd mm yyyy): ");
    scanf("%d %d %d", &firstDate.day, &firstDate.month, &firstDate.year);
    printf("Enter second date (dd mm yyyy): ");
    scanf("%d %d %d", &secondDate.day, &secondDate.month, &secondDate.year);
    int difference = totalDays(secondDate) - totalDays(firstDate);
    if (difference < 0)
        difference = -difference;
    printf("Difference: %d days\n", difference);
    return 0;
}