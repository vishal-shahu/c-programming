// convert celcius to farenheit
#include <stdio.h>
float tempConvert(float celcius);
int main()
{
    printf("farenheit is %f", tempConvert(-40));

    return 0;
}
float tempConvert(float celcius)
{
    float farenheit = celcius * 1.8 + 32;
    return farenheit;
}
