#include <stdio.h>
#define pi 3.142
void main(){
    
    float r,h,vol; 
    printf("Enter the radius of cone: ");
    scanf("%f",&r);
    printf("Enter the height of cone: ");
    scanf("%f",&h);
    vol= (1.0/3.0) * pi * r * r * h;
    printf("Volume of cone is: %.3f", vol);
}