#include <stdio.h>
#include <stdlib.h>
//#include "../include/bit.h"
#include <bit.h>

// Students should fill in bodies of the functions below.

int ToggleBit(int num, int pos)
{
	// Students should implement here!
	return num ^ (1 << pos);
}

int GetMSB(int num)
{
	if (num == 0){
		return -1;
	}
	if (num < 0){
		return 31;
	}

	int counter = 0;
	while(num > 0){
		num >>= 1;
		counter += 1;
	}
	return counter - 1;
}

int ClearBitRange(int num, int start, int end)
{
	if (start < 0 || end > 31 || start > end){
		return num;
	}

	unsigned int mask;
    if (end == 31) {
        mask = ~0u << start;  
    } else {
        mask = ((1u << (end - start + 1)) - 1u) << start;
    }

	return num & ~mask;
}
int RotateLeft(int num, int d)
{
	d = d % 32;
	unsigned int left = (unsigned int)num << d;
	unsigned int right = (unsigned int)num >> (32 - d);

	return left | right;
}
int SwapOddEvenBits(int num)
{
	unsigned int even = (unsigned int)num & 0xAAAAAAAA;
	unsigned int odd = (unsigned int)num & 0x55555555;

	return even >> 1 | odd << 1;
}

/**
 * Create all test cases inside of the main function below.
 * Run the test cases by first compiling with "make" and then 
 * running "./build/bit"
 * 
 * Before submmiting your assignment, please comment out your 
 * test cases for the TAs.
 */
int main(int argc, char* argv[]){
	(void)argc;
	(void)argv;
	/** CREATE TEST CASES HERE **/
	printf("ToggleBit(5, 0) = %d\n", ToggleBit(5, 0));  // 4   (0101 to 0100)
	//printf("ToggleBit(5, 2) = %d\n", ToggleBit(5, 2));  // 1   (0101 to 0001)
	//printf("ToggleBit(5, 1) = %d\n", ToggleBit(5, 1));  // 7   (0101 to 0111)
	//printf("GetMSB(0) = %d\n", GetMSB(0));       // -1  
	//printf("GetMSB(-10) = %d\n", GetMSB(-10));       // 31
	//printf("GetMSB(1024) = %d\n", GetMSB(1024)); // 10  
	//printf("ClearBitRange(0xFFFFFFFF, 0, 3) = %uw\n", ClearBitRange(0xFFFFFFFF, 0, 3));  
    // 0xFFFFFFF0 to 4294967280
	//printf("ClearBitRange(-259, 2, 4) = %d\n", ClearBitRange(-259, 2, 4)); 
	//-259 to -287
	//printf("ClearBitRange(0xFFFFFFFF, 0, 31) = %d\n", ClearBitRange(0xFFFFFFFF, 0, 31));  
	// 0x00000000 to 0
	//printf("RotateLeft(5, 1) = %d\n", RotateLeft(5, 1));  // 10   (0101 to 1010)
	//printf("RotateLeft(5, 2) = %d\n", RotateLeft(5, 2));  // 20   (0101 to 10100)
	//printf("RotateLeft(1, 31) = %d\n", RotateLeft(1, 31)); // -2147483648 (0x80000000)
	//printf("SwapOddEvenBits(23) = %d\n", SwapOddEvenBits(23));  
	// 43 (00010111 to 00101011)
	//printf("SwapOddEvenBits(10) = %d\n", SwapOddEvenBits(10));  
	// 5 (00001010 to 00000101)
	//printf("SwapOddEvenBits(0xFFFFFFFF) = %u\n", SwapOddEvenBits(0xFFFFFFFF));  
	// 0xFFFFFFFF to 4294967295 
	/** ---------------------- **/
	return 0;
}
