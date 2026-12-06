#include <stdio.h>


int main()
{
    char division;
    printf("Enter student division (A,B, C, D :)");
    scanf("  %c", &division );

    

if(division == 'A'  || division == 'a')
{
    printf("Exam Timing : 7:00 AM");

}
else if (division == 'B' || division == 'b')
{
    printf("Exam Timing; 8:30 AM");

}
else if (division == 'C' || division == 'c')
{
    printf("Exam timing : 9:30 Am");

}
else if (division == 'D' || division == 'd')
{
    printf("Exam timing : 10:30 Am");
}
else
{
printf("Invalid division");
}

return 0;
}

