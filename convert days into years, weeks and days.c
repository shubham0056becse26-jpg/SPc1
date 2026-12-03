/*Convert days into years, weeks and days 
Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.

Input Format

Each test case contains an integer denoting total number of days.
Output Format

Print the diameter years, weeks and days separated by space.
Sample Input

399
Sample Output

1 4 6
*/
#include <stdio.h>
int main()
{ int n,months=0,years=0,days=0;
 scanf("%d",&n);
  years=n/365;
 months=(n%365)/7;
 days=(n%365)%7;
 printf("%d %d %d",years,months,days);
    return 0;
}
