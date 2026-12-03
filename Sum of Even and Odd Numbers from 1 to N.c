/*Sum of Even and Odd Numbers from 1 to N
Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

 

Input Format:

A single positive integer N.

 

Output Format:

Print two lines:

Even Sum = <sum>

Odd Sum = <sum>

 

Constraints:

1 <= N <= 10^5

 

Sample Input:

10

 

Sample Output:

Even Sum = 30

Odd Sum = 25

 

Explanation:

Even numbers 2 + 4 + 6 + 8 + 10 = 30. Odd numbers 1 + 3 + 5 + 7 + 9 = 25.
*/
#include <stdio.h>

int main()
{long long int n,s=0,s2=0;
 scanf("%lld",&n);
 for( long long int i=1;i<=n;i++){
     if(i%2==0){
         s+=i;
     }
     else{
         s2+=i;
     }
 }
 printf("Even Sum = %lld\n",s);
 printf("Odd Sum = %lld",s2);

    return 0;
}
