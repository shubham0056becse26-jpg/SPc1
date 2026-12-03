/* Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and their average.

Input Format

First line: an integer N, the number of elements.
Second line: N space-separated integers.
Output Format

First line: the sum of the elements.
Second line: the average, printed with exactly 2 digits after the decimal point.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
10 20 30 40 50
Sample Output

150
30.00
Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00. */

#include <stdio.h>

int main()
{ int a,b,s=0;
 scanf("%d",&a);
 int sum[a];
 for(int i=0;i<a;i++){
     scanf("%d",&b);
     s=s+b;
 }
 printf("%d\n",s);
 printf("%.2f",(float)s/a);
    
    return 0;
}
