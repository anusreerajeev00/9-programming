#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main() 
{
    char name[] = "Anusreee!";

    setenv("TZ", "Asia/Kolkata", 1);
    tzset();

    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    char time_str[50];
    strftime(time_str, sizeof(time_str), "%d-%m-%Y , %I:%M %p", t);

    printf("Hello %s, right now the time is %s\n", name, time_str);

    return 0;
}

