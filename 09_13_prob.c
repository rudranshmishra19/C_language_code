#include <stdio.h>
typedef struct timestamp
{
    int date;
    int month;
    int year;
    int hours;
    int min;
    int secs ;

} date;

void display(date d)
{
    printf("the current  date  is %d/ %d/ %d  and time is %d:%d:%d \n ", d.date, d.month, d.year, d.hours,d.min, d.secs );
}
// int datecmp(date d1, date d2)
// {
    // if (d1.year > d2.year)
    // {
        // return 1;
    // }
    // if (d1.year < d2.year)
    // {
        // return -1;
    // }
    // if (d1.month > d2.month)
    // {
        // return 1;
    // }
    // if (d1.month < d2.month)
    // {
        // return -1;
    // }
    // if (d1.date > d2.date)
    // {
        // return 1;
    // }
    //  if (d1.date < d2.date)
//  {
    //  return -1;
//  }
//  return 0;
//}

int main()
{

    date d1 = {03, 06, 2023 ,11,8,34};
   
   
   

    // printf("  %d,%d,%d \n",  d);
    display(d1);
   
    //int a = datecmp(d1, d2);
    //printf("Date comparison returns : %d ",a);

    return 0;
}