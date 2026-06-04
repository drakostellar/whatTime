#include <stdio.h>
#include <time.h>

void whatTime(int hour, int minute){
    if ((hour == 12  || hour == 0) && (minute < 60 && minute >= 0)) {
        printf("\nWe're back!\n");
    } else {
        printf("\nIt's over\n");
    }

}

int main() {
    time_t nowT;
    struct tm * localT;

    time(&nowT);
    localT = localtime(&nowT);

    printf("Time is: %02d:%02d\n", localT->tm_hour, localT->tm_min);
    whatTime(localT->tm_hour, localT->tm_min);

    return 0;
}