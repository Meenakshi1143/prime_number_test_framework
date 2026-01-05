// check prime function

#include <math.h>

int isPrime(int number)
{
    int counter;
    int sqrt_number = sqrt(number);
    if (number < 2 ||number > 2 && number % 2 == 0)
    {
        return 0;
    }
    for (counter = 3; counter <= sqrt_number; counter += 2)
    {
        if (number % counter == 0)
        {
            return 0;
        }
    }
    return 1;
}
