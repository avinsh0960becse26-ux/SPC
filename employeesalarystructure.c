#include<stdio.h>
struct employee
{
    int id;
    char name[50];
    float basicsalary;
};
int main()
{

    float gross, hra, da;
    struct employee e;
    scanf("%d", &e.id);
    scanf("%s", e.name);
    scanf("%f", &e.basicsalary);

    hra = 0.2 * e.basicsalary;
    da = 0.1 * e.basicsalary;
    gross = e.basicsalary + hra + da;

    printf("Employee ID: %d\n", e.id);
    printf("Employee Name: %s\n", e.name);
    printf("Basic Salary: %.2f\n", e.basicsalary);
    printf("Gross Salary: %.2f\n", gross);
    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    
    return 0;
}
