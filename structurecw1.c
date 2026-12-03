#include<stdio.h>
struct Student {
    int rollno;
    char name[50];
    int total_marks;
};

int main()
{
    int average;
    struct Student s[2]; 
    for(int i = 0; i < 2; i++)
    {
        scanf("%d", &s[i].rollno);
        scanf("%s", s[i].name);
        scanf("%d", &s[i].total_marks);
    
    }
    for(int i = 0; i < 2; i++)
    {
        printf("Roll Number: %d\n", s[i].rollno);
        printf("Name: %s\n", s[i].name);
        printf("Total Marks: %d\n", s[i].total_marks);
        average = (s[0].total_marks + s[1].total_marks) / 2;
    }
    printf("Average Marks: %d\n", average);
    return 0;   

}