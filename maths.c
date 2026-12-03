#include <stdio.h>
int main()
{
    char name[50];
    int roll_no;
    float phys, chem, maths, total, percentage;
    
    
    printf("\n Name of the student=");
    scanf("%s",name);
    printf("\n Roll no =");
    scanf("%d",&roll_no);
    printf("\n Marks 1=");
    scanf("%f",&phys);
    printf("\n Marks 2=");
    scanf("%f",&chem);
    printf("\n Marks 3=");
    scanf("%f",&maths);
    
    
    total= phys+chem+maths;
    percentage=((total)*100)/300;
    printf("\n Total marks=%f",total);
    printf("\n percentage=%f",percentage);
    return 0;
}


