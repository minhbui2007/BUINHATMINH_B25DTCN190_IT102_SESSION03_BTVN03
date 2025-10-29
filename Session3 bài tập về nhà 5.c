#include <stdio.h>

int main() {
    printf("===== DANH SACH SINH VIEN =====\n");
    printf("%-5s %-20s %-10s %-5s\n", "STT", "Ho va ten", "Lop", "Tuoi");
    printf("-------------------------------------------\n");
    printf("%-5d %-20s %-10s %-5d\n", 1, "Nguyen Van A", "12A1", 17);
    printf("%-5d %-20s %-10s %-5d\n", 2, "Tran Thi B", "12A2", 18);
    printf("%-5d %-20s %-10s %-5d\n", 3, "Le Van C", "12A1", 17);

    return 0;
}
