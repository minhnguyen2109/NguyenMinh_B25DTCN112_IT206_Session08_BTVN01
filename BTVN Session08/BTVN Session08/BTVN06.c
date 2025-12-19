#include <stdio.h>

#define MAX 10

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

float calculateAverageGPA(struct Student students[], int n) {
    int i;
    float sum = 0;

    if (n == 0) {
        return 0;
    }

    for (i = 0; i < n; i++) {
        sum += students[i].gpa;
    }

    return sum / n;
}

int main() {
    struct Student students[MAX] = {
        {1, "An",   20, 8.0},
        {2, "Binh", 21, 7.5},
        {3, "Chi",  19, 9.0},
        {4, "Dung", 22, 8.5},
        {5, "Huy",  20, 8.0},
        {6, "Lan",  21, 7.0},
        {7, "Mai",  19, 9.5},
        {8, "Nam",  22, 8.0},
        {9, "Phuc", 20, 7.5},
        {10,"Trang",21, 8.5}
    };

    int n = 10;
    float avgGPA;

    avgGPA = calculateAverageGPA(students, n);

    printf("GPA trung binh cua lop la: %.2f\n", avgGPA);

    return 0;
}

