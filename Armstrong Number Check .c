/* Armstrong Number Check 
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

 

Input Format:

A single positive integer n.

 

Output Format:

Print two lines:

Sum = <computed sum>

<Armstrong Number or Not an Armstrong Number>

 

Constraints:

1 <= n <= 10^8

 

Sample Input:

153

 

Sample Output:

Sum = 153

Armstrong Number

 

Explanation:

153 has 3 digits. 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153, which equals the number, so it is an Armstrong number. */

#include <stdio.h>

int main()
{
long long int a,b=0,c,i,z=1,temp;
    int count=0;
    scanf("%lld",&a);
    c=a;
    temp=a;
    while(temp>0){
        temp=temp/10;
        count=count+1;
    }
    while(a>0){
       int d=a%10;
        z=1;
        for(int j=1;j<=count;j++){
        z=z*d;
        }
        b=b+z;
        a=a/10;
    }
    printf("Sum = %lld\n",b);
    if(b==c){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    
    return 0;
}
