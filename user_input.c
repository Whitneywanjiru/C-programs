#include <stdio.h>
int main()
//how to prompt user input
{
float height;
printf("Enter you height in meters:");
scanf("%f",&height);
printf("Your height  is:%.1f\n\n",height);
int myNum;
printf("Enter your phone number:");
scanf("%d",&myNum);
printf("Your phone number is:%d\n\n",myNum);
int weight;
printf("Enter your weight in kg :");
scanf("%d",&weight);
printf("Your weight is:%d",weight);
return 0;
}
