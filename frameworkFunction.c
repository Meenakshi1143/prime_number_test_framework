// Framework for testing a function  

#include <stdio.h>
#include "testcasestructure.h"

int checkPrimeTest(test_case test_cases[], int size, int (*func)(int))
{
    int all_passed = 1;
    int counter;
    for (int counter = 0; counter < size; counter ++)
    {
        int result = func(test_cases[counter].input_value);

        if (result != test_cases[counter].expected_result)
        {
            printf("TEST FAILED for input %d\n", test_cases[counter].input_value);
            all_passed = 0;
        }
    }

    return all_passed;
}
