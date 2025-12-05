/*
Just a FizzBuzz console app because I never made one at uni

Counts from 0 - 100. For every number divisible by 3 or 5, Fizz or Buzz is printed respectively.
If divisible by both then Fizz Buzz is printed.

*/

#include <stdio.h>

int main(void){

	for(int i=0; i < 101; i++){

		if (i % 3 == 0 && i % 5 == 0){
			printf("%d: FizzBuzz\n", i);
		}
		else if(i % 3 == 0){
			printf("%d: Fizz!\n", i);
		}
		else if(i % 5 == 0) {
			printf("%d: Buzz!\n", i);
		}
		else
		{
			printf("%d:\n", i);
		}
	}

	return 0;
}
