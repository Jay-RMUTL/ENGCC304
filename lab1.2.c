#include <stdio.h>

int main() {
    // ประกาศตัวแปร
    char Name[50];
    int Age = 0;

    // ส่วนรับค่า Input
    printf("Enter your name: ");
    scanf("%s", Name); // รับชื่อ
    printf("Enter your age: ");
    scanf("%d", &Age);  // รับอายุ

    // ส่วนแสดงผลลัพธ์ (Output)
    printf("- - - - - - -\n");
    // เติม Name เข้าไปในช่องว่าง
    printf("Hello %s \n", Name);
    // เติม Age เข้าไปในช่องว่าง
    printf("Age = %d\n", Age);

    }//end main function
