Q150 : Use pointer to struct to modify and display data using -> operator.                                                                    
#include<stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student stu;          
    struct Student *ptr;         

    ptr = &stu;                  

        printf("Enter student roll number: ");
    scanf("%d", &ptr->roll);

    printf("Enter student name: ");
    scanf("%s", ptr->name);

    printf("Enter student marks: ");
    scanf("%f", &ptr->marks);

    
    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", ptr->roll);
    printf("Name        : %s\n", ptr->name);
    printf("Marks       : %.2f\n", ptr->marks);

    return 0;
}