//WAP to convert celsius to fahrenheit
#include<stdio.h>
float conv(float x)
{
    float fahrenheit = (x*9.0/5.0)+32;
    return fahrenheit;

}
int main()
{
    float c;
    printf("Enter a celcius value");
    scanf("%f",&c);
    printf("Fahrenheit value is = %.2f",conv(c));

    return 0;
}