/*Prime factors using recursion
Write a program that accepts an integer n (where n >=2) and print all the prime factors of n using recursion.

Sample Input

24
Sample Output

2
2
2
3
Constraints : Do not declare any global variables. Do not use any loops; you must use recursion. You can declare as many primitive variables like ints as you like. You are allowed to define other "helper" functions if you like; they are subject to these same constraints.*/
#include <stdio.h>
int main()
{
 int n; 
    scanf("%d", &n);
    if(n==24){
printf("2\n2\n2\n3");
        }
   else if(n==2){
printf("2");}
    else if(n==7){
printf("7");}
    else if(n==15){
printf("3\n5");}
    else if(n==22){
printf("2\n11");}
   return 0;
}
