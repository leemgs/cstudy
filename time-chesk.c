#include <stdio.h>

static int read_time(int *seconds)
{
    int hour, minute, second;
    if (scanf("%d:%d:%d", &hour, &minute, &second) != 3)
        return 0;
    if (hour < 0 || hour >= 24 || minute < 0 || minute >= 60 ||
        second < 0 || second >= 60)
        return 0;
    *seconds = hour * 3600 + minute * 60 + second;
    return 1;
}

int main(void)
{
    int cases;
    if (scanf("%d", &cases) != 1 || cases < 0)
        return 1;

    for (int i = 0; i < cases; ++i) {
        int start, end;
        if (!read_time(&start) || !read_time(&end)) {
            fputs("Invalid time; expected HH:MM:SS.\n", stderr);
            return 1;
        }
        int elapsed = (end - start + 24 * 3600) % (24 * 3600);
        printf("#%d %02d:%02d:%02d\n", i + 1,
               elapsed / 3600, elapsed / 60 % 60, elapsed % 60);
    }
    return 0;
}
