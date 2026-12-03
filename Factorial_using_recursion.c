/*
Factorial of Number using Recursion 
Problem Statement

Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

Input Format: A single non-negative integer n.

Output Format: A single integer, the factorial of n.

Constraints: 0 ≤ n ≤ 20

Sample Input



5


Sample Output



120


Explanation: 5! = 5 × 4 × 3 × 2 × 1 = 120. The function calls itself as factorial(5) → 5 × factorial(4) → … → factorial(0), which returns 1.
*/

#include <stdio.h>
long long factorial(int a){
    if(a==1||a==0){
        return 1;
    }
    return a*factorial(a-1);
}
int main()
{long long int a;
scanf("%lld",&a);
 printf("%lld",factorial(a));
    return 0;
}
