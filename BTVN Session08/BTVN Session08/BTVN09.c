#include <stdio.h>

#define MAX 10

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

int loadFromFile(char filename[], struct Student students[]) {
    FILE *f;
    int n = 0;

    f = fopen(filename, "r");
    if (f == NULL) {
        return 0;
    }

    while (n < MAX) {
        if (fscanf(f, "%d %s %d %f",
                   &students[n].id,
                   students[n].name,
                   &students[n].age,
                   &students[n].gpa) != 4) {
            break;
        }
        n++;
    }

    fclose(f);
    return n;
}

void saveToFile(char filename[], struct Student students[], int n) {
    FILE *f;
    int i;

    f = fopen(filename, "w");
    for (i = 0; i < n; i++) {
        fprintf(f, "%d %s %d %.1f\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].gpa);
    }
    fclose(f);
}

int addStudent(struct Student students[], int n, struct Student s) {
    int i;

    for (i = 0; i < n; i++) {
        if (students[i].id == s.id) {
            printf("ID da ton tai!\n");
            return n;
        }
    }

    students[n] = s;
    return n + 1;
}

int deleteStudentById(struct Student students[], int n, int deleteId) {
    int i, j;
    int found = 0;

    for (i = 0; i < n; i++) {
        if (students[i].id == deleteId) {
            found = 1;
            for (j = i; j < n - 1; j++) {
                students[j] = students[j + 1];
            }
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay ID can xoa!\n");
        return n;
    }

    return n - 1;
}

void printStudents(struct Student students[], int n) {
    int i;
    printf("\nDanh sach sau khi chinh sua:\n");
    for (i = 0; i < n; i++) {
        printf("%d %s %d %.1f\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }
}

int main() {
    struct Student students[MAX];
    struct Student newStudent = {4, "Dung", 22, 6.5};
    int n;

    n = loadFromFile("classA.txt", students);

    n = addStudent(students, n, newStudent);

    n = deleteStudentById(students, n, 2);

    saveToFile("classA.txt", students, n);

    printStudents(students, n);

    return 0;
}

