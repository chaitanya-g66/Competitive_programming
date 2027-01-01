/*Check Exam Eligibility Based on Multiple Criteria*/

/*Write a C program that determines if a student is eligible for an exam. 
Eligibility requires meeting specific criteria: the student must have attended at least 75%
 of classes and have a minimum score of 60 in their internal assessments. The program should 
 prompt the user for their attendance percentage and internal assessment score, then print 
 whether they are eligible or not.*/

#include <stdio.h>

 int main()
{
    int perc , intermarks ; 

    printf("Enter your Attendance percentage \n");
    scanf("%d", &perc);

    printf("Enter your internal assesments marks \n");
    scanf("%d", &intermarks);

    if (perc >= 75 && intermarks>=60)
    {
        printf("Your internal assesment score is- %d and your attendance is %d you are eligible for the exam \n " , intermarks, perc );
    }else
    {
        printf(" internal assesment score is- %d and your attendance is %d you are not eligible for the exam \n" , intermarks, perc);

    }
    
    return 0; 
}