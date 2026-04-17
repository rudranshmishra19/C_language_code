#include <stdio.h>
typedef struct time
{
    int secs;
    int minutes;
    int hours;

} time;

void display(time t)
{
    printf("the current  time  is %d:%d:%d .GMT \n ", t.secs, t.minutes, t.hours);
}
int timecmp(time t1, time t2)
{
    if (t1.secs > t2.secs)
    {
        return 1;
    }
    if (t1.secs < t2.secs)
    {
        return -1;
    }
    if (t1.minutes > t2.minutes)
    {
        return 1;
    }
    if (t1.minutes < t2.minutes)
    {
        return -1;
    }
    if (t1.hours > t2.hours)
    {
        return 1;
    }
    if (t1.hours < t2.hours)
    {
        return -1;
    }
    return 0;
}

int main()
{

    time t1 = {01,10, 06};
    time t2 = {21, 33, 45};
    
    // printf("  %d,%d,%d \n",  d);
    display(t1);
    display(t2);
    int a = timecmp(t1, t2);
    printf("time  comparison returns : %d ", a);

    return 0;
}