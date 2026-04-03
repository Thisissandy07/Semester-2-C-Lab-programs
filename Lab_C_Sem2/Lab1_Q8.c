#include <stdio.h>
void main(){
    float f,c;
    printf("Temp in degree celcius: ");
    scanf("%f", &c);
    f= (c*(9.0/5.0))+32;
    printf("Temp in degree fahrenheit:%f",f);
}