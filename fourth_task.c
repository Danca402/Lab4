/*
John Wallis, British mathematician developed the following expression to compute the constant π:

π   2·2   4·4   6·6   8·8
─ = ─── · ─── · ─── · ─── · …
2   1·3   3·5   5·7   7·9

Identify the repeating pattern in the formula, and write a program to evaluate it up to the first n factors (n is obtained from the user). Test the program with n=10, n=100 and n=1000 settings!
*/

#include<stdio.h>

int main(){
    int n;
    printf("Pi/2 approximation.\nHow accurate approximation do you want? ");
    scanf("%d", &n);
    float pia = 1.0;
    for(int i=2; i<=n*2; i=i+2){
        float up = i*i;
        float low = (i-1)*(i+1);        //overkill 
        pia *= up/low;                  //pia *= (1.0*(i*i)/((i-1)*(i+1))); should be good
    }
    printf("The approximation by %d factors pi: %f, pi/2: %f",n,pia*2, pia);


return 0;
}
