/* 
Frequency of each element

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

One line per distinct element: the element and its frequency, separated by a space.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
4 2 4 5 2 4 9
Sample Output

4 3
2 2
5 1
9 1
*/


#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,i,j,flag=0,count=1;
 scanf("%d",&a);
 int array[a],visited[a];
 for(i=0;i<a;i++){
     scanf("%d",&array[i]);
     visited[i]=0;
 }
 for(i=0;i<a;i++){
     if(visited[i]==1){
         continue;
     }
     count=1;
     for(j=i+1;j<a;j++){
         if(array[i]==array[j]){
             visited[j]=1;
             count++;
         }
     }
     printf("%d %d\n",array[i],count);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
