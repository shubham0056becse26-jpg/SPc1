/*
Armstrong Numbers in a Range 
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:



100 500
Sample Output:



153 370 371 407
Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.
*/
#include<stdio.h>
int main(){
    long long int a,i,j,count=0,d,c,temp,b=0,z=1,f,k,flag=0;  
    scanf("%lld %lld",&a,&f);
    for(k=a;k<=f;k++){
        c=k;
        b=0;
        count=0;
    temp=k;
    while(temp>0){
        temp%10;
        count++;
        temp=temp/10;
    }
    while(k>0){
        d=k%10;
        z=1;
        for(i=1;i<=count;i++){
            z=z*d;
        }
        b=b+z;
        k=k/10;
    }
    k=c;
    if(c==b){
        flag=1;
        printf("%lld ",b);
    }
    }
    if(flag==0){
        printf("-1");
    }
}
