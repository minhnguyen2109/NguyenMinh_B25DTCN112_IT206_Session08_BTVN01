#include <stdio.h>

#define MAX 3

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

void sortByGpa(struct Student students[], int n) {
    int i, j;
    struct Student temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (students[j].gpa < students[j + 1].gpa) {
                temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

void printStudents(struct Student students[], int n) {
    int i;

    printf("\n==============================================\n");
    printf("| %-5s | %-10s | %-5s | %-5s |\n", "ID", "NAME", "AGE", "GPA");
    printf("==============================================\n");

    for (i = 0; i < n; i++) {
        printf("| %-5d | %-10s | %-5d | %-5.1f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    printf("==============================================\n");
}

int main() {
    struct Student students[MAX] = {
        {1, "An", 20, 8.0},
        {2, "Binh", 21, 7.5},
        {3, "Chi", 19, 9.0}
    };

    sortByGpa(students, MAX);
    printStudents(students, MAX);

    return 0;
}

