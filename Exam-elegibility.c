#include<stdio.h>
int main()
//final marks eligibility  attendance>=75%,average marks>=40 otherwise not eligible
{
 int attendance,marks;
 printf("Enter your percentage attendance:");
 scanf("%d" ,&attendance);

 printf("Enter your average marks:");
 scanf("%d",&marks);
 //if ,else
 if(attendance>=75){
    printf("You are eligible for final marks.");
 }
 else{
    printf("Not eligible.");
 }

return 0;
}
