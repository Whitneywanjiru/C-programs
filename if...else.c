#include <stdio.h>
int main()
//Bank will only award a loan to a person with 21 years and above and with a salary of at least 21,000
{
int age,salary;
printf("Enter your age:");
scanf("%d",&age);
printf("Enter your salary:");
scanf("%d",&salary);
if (age>=21 && salary>=21000) 
{
 printf("Congratulations you qualify for a loan");
 }
 else
 {
 printf("Sorry,we are unable to offer you a loan at this time");
 }
return 0;
}
    