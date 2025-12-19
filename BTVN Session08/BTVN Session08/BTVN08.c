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
    int count = 0;

    f = fopen(filename, "r");
    if (f == NULL) {
        printf("Khong mo duoc file %s\n", filename);
        return 0;
    }

    while (count < MAX) {
        if (fscanf(f, "%d %s %d %f",
                   &students[count].id,
                   students[count].name,
                   &students[count].age,
                   &students[count].gpa) != 4) {
            break;
        }
        count++;
    }

    fclose(f);

    return count;
}

void printStudents(char classname[], struct Student students[], int n) {
    int i;

    printf("\nDanh sach sinh vien %s:\n", classname);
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
    char filename[30];
    int n;

    printf("Nhap ten file: ");
    scanf("%s", filename);

    n = loadFromFile(filename, students);

    if (n > 0) {
        printStudents(filename, students, n);
    } else {
        printf("Khong co du lieu!\n");
    }

    return 0;
}

