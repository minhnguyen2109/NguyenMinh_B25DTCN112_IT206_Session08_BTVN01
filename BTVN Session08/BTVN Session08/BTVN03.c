#include <stdio.h>
#include <string.h>

#define MAX 5

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

void saveToFile(struct Student students[], int n) {
    FILE *f = fopen("students.txt", "w");

    if (f == NULL) {
        printf("Khong mo duoc file students.txt\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        fprintf(f, "%d | %s | %d | %.1f\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].gpa);
    }

    fclose(f);
    printf("\nDa luu danh sach sinh vien vao students.txt\n");
}

int main() {
    struct Student students[MAX];
    int n;

    printf("Nhap so sinh vien : ");
    scanf("%d", &n);

    if (n > MAX) {
        n = MAX;
    }

    for (int i = 0; i < n; i++) {
        printf("\nSinh vien thu %d\n", i + 1);

        printf("Nhap ID: ");
        scanf("%d", &students[i].id);

        getchar();

        printf("Nhap Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap Tuoi: ");
        scanf("%d", &students[i].age);
        if (students[i].age <= 0) {
            students[i].age = 18;
        }

        printf("Nhap GPA: ");
        scanf("%f", &students[i].gpa);
        if (students[i].gpa < 0 || students[i].gpa > 10) {
            students[i].gpa = 0;
        }
    }

    printf("\n===============================================================\n");
    printf("|| %-5s | %-20s | %-5s | %-5s ||\n", "ID", "NAME", "AGE", "GPA");
    printf("===============================================================\n");

    for (int i = 0; i < n; i++) {
        printf("|| %-5d | %-20s | %-5d | %-5.1f ||\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    saveToFile(students, n);

    return 0;
}

