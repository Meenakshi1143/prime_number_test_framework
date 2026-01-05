// Main function for testcases

#include <stdio.h>
#include "TestCaseStructure.h"

int isPrime(int number);
int checkPrimeTest(test_case test_cases[], int size, int (*func)(int));

int main()
{
    test_case test_cases[] =  
    {
        { 76, 0 },
        { 13, 1 },
        { -96, 0 },
        { 97, 1 },
        { 139, 1 },
        { 790, 0 },
        { 211, 1 },
        { 212, 0 },
        { 183, 0 }
    };

    int size = sizeof(test_cases) / sizeof(test_cases[0]);

    if (checkPrimeTest(test_cases, size, isPrime))
    {
        printf("ALL TEST CASES PASSED\n");
    }

    // checkPrimeTest (test_cases, size);

    return 0;
}
