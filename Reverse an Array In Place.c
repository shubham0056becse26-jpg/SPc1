/* Reverse an Array In Place 
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1 */

#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    int j = n -1;
    for(int i=0;i<n/2;i++){
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;    
            j--;
    }
    for(int i=0;i < n ;i++){
        printf("%d ",a[i]);
    }
    return 0;
}
