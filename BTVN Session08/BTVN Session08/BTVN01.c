#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    float gpa;
};

int main() {
    struct Student students[3] = {
        {1, "Nguyen Van A", 20, 3.5},
        {2, "Tran Thi B", 21, 3.8},
        {3, "Le Van C", 19, 3.2}
    };

    printf("===============================================\n");
    printf("| %-4s | %-20s | %-4s | %-4s |\n", "ID", "Name", "Age", "GPA");
    printf("===============================================\n");

    for (int i = 0; i < 3; i++) {
        printf("| %-4d | %-20s | %-4d | %-4.2f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    printf("===============================================\n");

    return 0;
}

