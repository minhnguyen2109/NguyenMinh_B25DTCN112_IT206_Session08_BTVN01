#include <stdio.h>

int main() {
    FILE *f;

    f = fopen("classA.txt", "w");
    if (f == NULL) {
        printf("Khong tao duoc file classA.txt\n");
        return 0;
    }
    fprintf(f, "1 An 20 8.0\n");
    fprintf(f, "2 Binh 21 7.5\n");
    fclose(f);

    f = fopen("classB.txt", "w");
    if (f == NULL) {
        printf("Khong tao duoc file classB.txt\n");
        return 0;
    }
    fprintf(f, "3 Chi 19 9.0\n");
    fprintf(f, "4 Dung 22 8.5\n");
    fclose(f);

    f = fopen("classC.txt", "w");
    if (f == NULL) {
        printf("Khong tao duoc file classC.txt\n");
        return 0;
    }
    fprintf(f, "5 Huy 20 7.0\n");
    fprintf(f, "6 Lan 21 8.0\n");
    fclose(f);

    printf("Da tao thanh cong 3 file classA.txt, classB.txt, classC.txt\n");

    return 0;
}

