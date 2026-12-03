/*
Strong Number Check
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.
*/

#include<stdio.h>
int factorial(int d){
int fact=1,i;
for(i=1;i<=d;i++){
fact=fact*i;
}
return fact;
}
int strong(int a){
int d,result,c;
int sum=0;
c=a;
while(a>0){
    d=a%10;
    result=factorial(d);
    sum=sum+result;
    a=a/10;
}
    if(sum==c){
    printf("Strong");
    }
    else{
    printf("Not Strong");
    }
}
    int main(){
    int a;
    scanf("%d",&a);
    int new=strong(a);
}
