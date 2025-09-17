#include <stdio.h>
#include <float.h>


float construct_float_sf(char sign_bit, char exponent, unsigned int fraction) {
    /* DO NOT CHANGE THE DECLARATION OF "f" (This will be converted to float later) */
    unsigned int f = 0; // DO NOT CHANGE
    /*------------------------------------------------------------------------------*/
    
    /* Start Coding Here */
    f = (sign_bit << 31) |
        (((unsigned int)exponent & 0xFF) << 23) |
        (fraction);    
    /*-------------------*/
    
    /* DO NOT CHANGE THE RETURN VALUE (This returns the binary representation of "f" as float) */
    return *((float*)&f); // DO NOT CHANGE
    /* ----------------------------------------------------------------------------------------*/
}

/**
 * Create all test cases inside of the main function below.
 * 
 * Run the test cases by running:
 * > make
 * > ./build/float
 * 
 * Before submmiting your assignment, please comment out your 
 * test cases for the TAs.
 */
int main(int argc, char* argv[]){
	(void)argc;
	(void)argv;
	/** CREATE TEST CASES HERE **/
    //printf("f = %g\n", construct_float_sf(0x00, 0x80, 0x000000)); // 2.0
    //printf("f = %g\n", construct_float_sf(0x01, 0x80, 0x000000)); // -2.0
    //printf("f = %g\n", construct_float_sf(0x00, 0x81, 0x566666)); // 6.7
    //printf("f = %g\n", construct_float_sf(0x00, 0x82, 0x400000)); // 12
    //printf("f = %g\n", construct_float_sf(0x01, 0x82, 0x400000)); // -12
    //printf("f = %g\n", construct_float_sf(0x01, 0x7F, 0x4F1BB5)); // -1.61803
    //printf("f = %g\n", construct_float_sf(0x00, 0x7E, 0x2B851F)); // 0.67
    //printf("f = %g\n", construct_float_sf(0x00, 0x7D, 0x400000)); // 0.375
    //printf("f = %g\n", construct_float_sf(0x01, 0x7F, 0x600000)); // -1.75
    //printf("f = %g\n", construct_float_sf(0x00, 0x85, 0x60000)); // 67


	
	/** ---------------------- **/
	return 0;
}

