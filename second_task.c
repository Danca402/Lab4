/*Calculate the sum of divisors for a number entered by the user. (e.g. for 6: 1+2+3+6 = 12.) Modify your algorithm to exclude the number itself from the summation. What should be changed in the program?

Perfect number is an integer that equals to this sum (so the sum of divisors, including 1, excluding the number itself). The first perfect number is 6 as 1+2+3=6. 
The next two are 28 and 496. Print out if the number entered by the user is a perfect number or not.

Hint: Sum of divisors implies applying summation: a loop, and summing in the accumulator. In our case not all numbers in the loop qualify for being a divisor. */

#include <stdio.h>

int main(){
int num;
int szum=0;
printf("Please give me a number! ");
scanf("%d",&num);
for(int i=1; i<num; i++){
    if(num%i==0){
        szum+=i;
    }
}
printf("The sum of divisors of your number is %d\n", szum);
if(szum == num){
    printf("Your number is a perfect number! :)\n");
}
else{
    printf("Sadly it is not a perfect number. :(\n");
}

return 0;
}
