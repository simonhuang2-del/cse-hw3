#include <stdio.h>
#include <stdlib.h>
#include <integer.h>
//#include "..\include\integer.h"

// FILL IN THE BODY OF THIS FUNCTION.
// Feel free to create any other functions you like; just include them in this file.

void sToTwo(unsigned int repr){
	unsigned int sign = repr >> 31;
	unsigned int absolute_value = repr & 0x7FFFFFFF;

	if (sign == 0){
		printf("%08x\n", absolute_value);
	}else{
		unsigned int twos = ~(absolute_value) + 1;
		printf("%08x\n", twos);
	}
}
void twoToS(unsigned int repr){
	if ((int)repr > 0){
		printf("%08x\n", repr);
	}else{
		printf("%08x\n", 0x80000000 | (-repr));
	}
}

void repr_convert(char source_repr, char target_repr, unsigned int repr) {
	//errors
	if (source_repr != '2' && target_repr != '2'){
		printf("error\n");
		return;
	}
	if (source_repr != 'S' && target_repr != 'S'){
		printf("error\n");
		return;
	}

	//same
	if (source_repr == target_repr){
		//zero
		if ((target_repr == 'S') && ((repr == 0x00000000) || (repr == 0x80000000))){
			printf("00000000\n");
		}else{
			printf("%08x\n", repr);
		}
	}
	// 2 to S
	if (source_repr == '2' && target_repr == 'S'){
		int signed_val = (int)repr;
		if (signed_val == (int)0x80000000){
			printf("undefined\n");
			return;
		}
		// zero
		if (signed_val == 0) {
            printf("00000000\n");
            return;
        }
		
		twoToS(repr);
		return;
	}

	// S to 2
	if (source_repr == 'S' && target_repr == '2'){
		sToTwo(repr);
		return;
	}
}


/**
 * Create all test cases inside of the main function below.
 * Run the test cases by first compiling with "make" and then 
 * running "./build/integer"
 * 
 * Before submmiting your assignment, please comment out your 
 * test cases for the TAs.
 */
int main(int argc, char* argv[]){
	(void)argc;
	(void)argv;
	/** CREATE TEST CASES HERE **/
	//repr_convert('S', '2', 0x00000000);   // +0 → 00000000
	//repr_convert('S', '2', 0x80000000);   // -0 → 00000000
	//repr_convert('S', '2', 0x80000001);   // -1 → ffffffff
	//repr_convert('2', 'S', 0xFFFFFFFF);   // -1 → 80000001
	//repr_convert('F', '2', 0x00394812);   // error
	//repr_convert('S', '2', 0x80000005);   // -5 → fffffffb
	//repr_convert('S', '2', 0xC0000000);   // -1073741824 → c0000000
	//repr_convert('2', 'S', 0x80000001);   // -2147483647 → ffffffff
	//repr_convert('2', 'S', 0xFFFF8000);   // -32768 → 80008000
	//repr_convert('2', 'S', 0xFFFFFF01);   // -255 → 800000ff
	//repr_convert('2', 'S', 0x80000000);   // undefined
	/** ---------------------- **/
	return 0;
}
