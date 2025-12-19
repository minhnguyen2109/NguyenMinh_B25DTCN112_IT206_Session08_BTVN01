#include <stdio.h>

#define MAX 5

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

int loadFromFile(struct Student students[]) {
    FILE *f;
    int i = 0;

    f = fopen("students.txt", "r");
    if (f == NULL) {
        printf("Khong mo duoc file students.txt\n");
        return 0;
    }

    while (i < MAX) {
        if (fscanf(f, "%d | %s | %d | %f",
                   &students[i].id,
                   students[i].name,
                   &students[i].age,
                   &students[i].gpa) != 4) {
            break;
        }
        i++;
    }

    fclose(f);
    return i;
}

void printStudents(struct Student students[], int n) {
    int i;

    printf("\n==============================================\n");
    printf("| %-5s | %-15s | %-5s | %-5s |\n",
           "ID", "NAME", "AGE", "GPA");
    printf("==============================================\n");

    for (i = 0; i < n; i++) {
        printf("| %-5d | %-15s | %-5d | %-5.1f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    printf("==============================================\n");
}

int findStudentById(struct Student students[], int n, int searchId) {
    int i;

    for (i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            return i;
        }
    }

    return -1;
}

void printStudent(struct Student s) {
    printf("\nKet qua tim kiem:\n");
    printf("ID: %d, Name: %s, Age: %d, GPA: %.1f\n",
           s.id, s.name, s.age, s.gpa);
}

int main() {
    struct Student students[MAX];
    int n;
    int searchId;
    int pos;

    n = loadFromFile(students);

    if (n == 0) {
        printf("Khong co du lieu sinh vien!\n");
        return 0;
    }

    printStudents(students, n);

    printf("\nNhap ID can tim: ");
    scanf("%d", &searchId);

    if (searchId < 0) {
        printf("ID khong hop le!\n");
    } else {
        pos = findStudentById(students, n, searchId);

        if (pos == -1) {
            printf("Khong tim thay sinh vien!\n");
        } else {
            printStudent(students[pos]);
        }
    }

    return 0;
}

