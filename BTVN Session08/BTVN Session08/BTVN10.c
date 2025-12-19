#include <stdio.h>
#include <string.h>

#define MAX 50

struct Student {
    int id;
    char name[20];
    int age;
    float gpa;
};

void inputStudents(struct Student students[], int *n) {
    int i;
    printf("Nhap so sinh vien: ");
    scanf("%d", n);

    for (i = 0; i < *n; i++) {
        printf("\nSinh vien %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &students[i].id);

        printf("Ten: ");
        scanf("%s", students[i].name);

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("GPA: ");
        scanf("%f", &students[i].gpa);
    }
}

void printStudents(struct Student students[], int n) {
    int i;
    printf("\nDanh sach sinh vien:\n");
    printf("---------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%d %s %d %.1f\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }
}

void saveToFile(struct Student students[], int n) {
    FILE *f = fopen("students.txt", "w");
    int i;

    for (i = 0; i < n; i++) {
        fprintf(f, "%d %s %d %.1f\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].gpa);
    }

    fclose(f);
    printf("Da ghi file students.txt\n");
}

int loadFromFile(struct Student students[]) {
    FILE *f = fopen("students.txt", "r");
    int n = 0;

    if (f == NULL) {
        printf("Khong mo duoc file!\n");
        return 0;
    }

    while (fscanf(f, "%d %s %d %f",
                  &students[n].id,
                  students[n].name,
                  &students[n].age,
                  &students[n].gpa) == 4) {
        n++;
    }

    fclose(f);
    printf("Da doc file students.txt\n");
    return n;
}

void searchStudent(struct Student students[], int n) {
    int id, i, found = 0;
    printf("Nhap ID can tim: ");
    scanf("%d", &id);

    for (i = 0; i < n; i++) {
        if (students[i].id == id) {
            printf("Tim thay: %d %s %d %.1f\n",
                   students[i].id,
                   students[i].name,
                   students[i].age,
                   students[i].gpa);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay sinh vien!\n");
    }
}

void sortByGPA(struct Student students[], int n) {
    int i, j;
    struct Student temp;

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (students[i].gpa < students[j].gpa) {
                temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
    printf("Da sap xep theo GPA giam dan\n");
}

void addStudent(struct Student students[], int *n) {
    int i;
    struct Student s;

    printf("Nhap ID: ");
    scanf("%d", &s.id);

    for (i = 0; i < *n; i++) {
        if (students[i].id == s.id) {
            printf("ID da ton tai!\n");
            return;
        }
    }

    printf("Ten: ");
    scanf("%s", s.name);
    printf("Tuoi: ");
    scanf("%d", &s.age);
    printf("GPA: ");
    scanf("%f", &s.gpa);

    students[*n] = s;
    (*n)++;

    printf("Da them sinh vien!\n");
}

void deleteStudent(struct Student students[], int *n) {
    int id, i, j, found = 0;

    printf("Nhap ID can xoa: ");
    scanf("%d", &id);

    for (i = 0; i < *n; i++) {
        if (students[i].id == id) {
            for (j = i; j < *n - 1; j++) {
                students[j] = students[j + 1];
            }
            (*n)--;
            found = 1;
            break;
        }
    }

    if (found)
        printf("Da xoa sinh vien!\n");
    else
        printf("Khong tim thay ID!\n");
}

void menu() {
    printf("\n===== Student Manager =====\n");
    printf("1. Nhap sinh vien\n");
    printf("2. In danh sach\n");
    printf("3. Ghi file\n");
    printf("4. Doc file\n");
    printf("5. Tim kiem\n");
    printf("6. Sap xep\n");
    printf("7. Them sinh vien\n");
    printf("8. Xoa sinh vien\n");
    printf("10. Thoat\n");
    printf("===========================\n");
    printf("Chon chuc nang: ");
}

int main() {
    struct Student students[MAX];
    int n = 0;
    int choice;

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputStudents(students, &n);
					break;
            case 2: printStudents(students, n);
			 		break;
            case 3: saveToFile(students, n); 
					break;
            case 4: n = loadFromFile(students); 
					break;
            case 5: searchStudent(students, n); 
					break;
            case 6: sortByGPA(students, n); 
					break;
            case 7: addStudent(students, &n); 
					break;
            case 8: deleteStudent(students, &n); 
					break;
            case 10: printf("Thoat chuong trinh!\n"); 
					break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}

