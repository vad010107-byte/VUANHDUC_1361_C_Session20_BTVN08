#include <stdio.h>
#include <string.h>

#define MAX 50

// Khai báo cấu trúc sinh viên
typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
    Student students[MAX] = {
        {1, "An", 20, "0901111111"},
        {2, "Binh", 21, "0902222222"},
        {3, "Chi", 19, "0903333333"},
        {4, "Dung", 22, "0904444444"},
        {5, "Em", 18, "0905555555"}
    };

    int n = 5; // số lượng sinh viên hiện tại
    int pos;
    Student newStudent;

    printf("=== CHEN SINH VIEN VAO MANG ===\n");

    // Nhập vị trí cần chèn
    printf("Nhap vi tri can chen (0 - %d): ", n);
    scanf("%d", &pos);

    if (pos < 0 || pos > n) {
        printf("Vi tri chen khong hop le!\n");
        return 0;
    }

    // Nhập thông tin sinh viên mới
    printf("Nhap ID: ");
    scanf("%d", &newStudent.id);

    printf("Nhap ten: ");
    getchar(); // clear buffer
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0'; // xoá newline

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", newStudent.phoneNumber);

    // Tạo khoảng trống để chèn
    for (int i = n; i > pos; i--) {
        students[i] = students[i - 1];
    }

    // Chèn sinh viên mới
    students[pos] = newStudent;
    n++;

    // Hiển thị danh sách sau khi chèn
    printf("\n=== DANH SACH SINH VIEN SAU KHI CHEN ===\n");
    for (int i = 0; i < n; i++) {
        printf("SV %d: ID=%d, Name=%s, Age=%d, Phone=%s\n",
               i, students[i].id, students[i].name,
               students[i].age, students[i].phoneNumber);
    }

    return 0;
}
