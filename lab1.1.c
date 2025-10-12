#include <stdio.h>

int main() {
    // ประกาศตัวแปรสำหรับเก็บตัวเลข 3 ตัว และตัวแปรสำหรับเก็บผลรวม
    int num1, num2, num3, sum;

    // 1. รับค่า Input จากผู้ใช้ (ตัวเลข 3 จำนวน)
    printf("Enter three integers (e.g., 2 3 1 or 4 -1 3): ");
    
    // ใช้ scanf เพื่ออ่านตัวเลข 3 ตัว
    // โปรแกรมจะรอให้ผู้ใช้พิมพ์ตัวเลข 3 ตัว โดยคั่นด้วยช่องว่างหรือ Enter
    if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
        printf("Invalid input. Please enter three integers.\n");
        return 1; // ส่งคืนค่าผิดพลาด
    }

    // 2. คำนวณผลรวม
    sum = num1 + num2 + num3;

    // 3. แสดงผลลัพธ์ในรูปแบบที่โจทย์กำหนด (Output)
    printf("Answer = %d\n", sum);

    return 0; // ส่งคืนค่าปกติ
}
