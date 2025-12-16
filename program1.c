#include<stdio.h>
int main()
{
    int english, maths, computer,hindi,science;
    int total_marks;
    float percentage;
    printf("               Marksheet         \n");
    printf("\n");
    printf("Enter marks obtained in English :- ");
    scanf("%d", &english);
    printf("Enter marks obtained in Maths   :- ");
    scanf("%d", &maths);
    printf("Enter marks obtained in Computer:- ");
    scanf("%d", &computer);
    printf("Enter marks obtained in Hindi   :- ");
    scanf("%d", &hindi);
    printf("Enter marks obtained in Science :- ");
    scanf("%d", &science);
    total_marks = english + maths + computer+hindi+science;
    printf("                                 -------\n");
    printf("                   Total Marks :- %d\n", total_marks);
    printf("                                 -------");
    percentage = (total_marks /500.00)*100;
    printf("\nPercentage Obtained :- %.2f\n", percentage);
    return 0;

}
