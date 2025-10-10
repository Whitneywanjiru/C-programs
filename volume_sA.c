//finding the volume and surface area of a cylinder 
#include<stdio.h>
#define pi 3.142
int main()
//prompt the user to enter the radius and the height
{
float radius,height,volume,surfacearea;
printf("Enter the radius in cm:");
scanf("%f",&radius);
printf("Enter the height in cm:");
scanf("%f",&height);
volume =pi * radius * radius * height;
printf("\n\nvolume is:%3f cm^3",volume);
surfacearea=2*pi*radius*radius+2*pi*radius*height;
printf("\nsurface area is:%3f sq.cm",surfacearea);
return 0;
}
    
