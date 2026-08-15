#include<stdio.h>
#include<string.h>

struct student {
    char name[100];
    int roll;
    float cgpa;
};
int main(){
    struct student s1;
    s1.roll = 5;
    s1.cgpa = 8.6;
    strcpy(s1.name, "Aarohi");

    printf("Student's Name = %s\n", s1.name);
    printf("Student's Roll no. = %d\n", s1.roll);
    printf("Student's CGPA = %f\n", s1.cgpa);

    struct student s2;
    s2.roll = 6;
    s2.cgpa = 8.3;
    strcpy(s2.name, "Abhinav");

    printf("Student's Name= %s\n Student's Roll No. = %d\n Student's CGPA = %f\n",s2.name, s2.roll, s2.cgpa);

    struct student s3;
    s3.roll = 7;
    s3.cgpa = 9.1;
    strcpy(s3.name, "Pal");

    printf("Student's Name is %s\n Student's Roll No. is %d\n Student's CGPA is %f\n", s3.name, s3.roll, s3.cgpa);

    struct student s4 = { "Abhinav",487, 8.6};
    printf("Name is %s", s4.name);
    

    return 0;
}