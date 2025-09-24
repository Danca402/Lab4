/*Approximating Euler's number "e" (the base of the natural logarithm)

The natural number can e=2.7182818… can be obtained by the following infinite sum:

    1    1    1    1    1
e = ── + ── + ── + ── + ── + …
    0!   1!   2!   3!   4!

Write a program to compute it with the first 20 terms! Note that the factorial can be a high number, use a double data type to store it!

Hint: if you have used nested loops, try to simplify your solution! A single loop is enough to solve the problem.*/

#include<stdio.h>
int factorial(int m){
    double fact=1;
    for(int i=1; i<=m; i++){
        fact= fact * i;
    }
    return fact;
}


int main()
{
    float n=0.0;

    for(int i=0; i<20; i++){
        n+= (1.0/factorial(i));
    }
    
    
    float e=0.0;
    for(int i=0; i<20; i++){
        double act=0;
        for(int j=0; j<=i;j++){
            double g=1;
            g*=j;
            act = g;
        }
        e += 1.0/act;
    }
    
    printf("Euler's number approximation with the first 20 terms: %f\n",n);
    printf("Euler's number approximation with the first 20 terms: %f\n",e);

}
