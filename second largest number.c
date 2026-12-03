/* Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
*/

#include <stdio.h>
#include <limits.h>
/* Include other headers as needed */
int main()
{ int a,found=0;
 scanf("%d",&a);
 int arr[a];
 int first= INT_MIN;
 int second= INT_MIN;
 for(int i =0;i<a;i++){
     scanf("%d",&arr[i]); 
 }
for(int i=0;i<a;i++){
    if(arr[i]>first){
        if(first!=INT_MIN){
            second=first;
            found=1;
        }
        first=arr[i];
    }
    else if (arr[i]<first && arr[i]>second){
        second=arr[i];
        found=1;
    }
}
 if(found==1){
     printf("%d",second);
 }
 else{
     printf("-1");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
