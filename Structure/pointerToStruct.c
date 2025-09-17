#include<stdio.h>
#include<string.h>
struct student
{
    char name[100];
    int rollNo;
    float cgpa;
};

typedef struct computerEngineeringStudent{
    char name[100];
    float cgpa;
    int rollNo;
} ces;

void printInfo(struct student s1);

int main(){
    struct student s1 = {"Tarun", 39, 9.2};
    // struct student *ptr = &s1;
    // printf("Roll No : %d\n", (*ptr).rollNo);
    // printf("Roll No : %d", ptr->rollNo); // Using arrow operator 
    
    // printInfo(s1); // Passing struct to function

    // Accessing typedef(it create of alias of a veribale name) structure using alias
    ces s2 = {"Tarun", 9.2, 50};
    printf("Roll No : %d", s2.rollNo);

    
    
    return 0;
}

void printInfo(struct student s1){
    printf("Roll No : %d\n", s1.rollNo);
    printf("CGPA : %f\n", s1.cgpa);
    strcpy(s1.name, "Tarun");
    printf("Name : %s", s1.name);

}