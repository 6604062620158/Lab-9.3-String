#include <stdio.h>

int main() {
    char input[200];
    int sum = 0;
    int i = 0;

    printf("Enter input: ");
    // รับค่าทั้งบรรทัดรวมช่องว่าง
    scanf(" %[^\n]s", input);

    // วนลูปตรวจสอบทุกตัวอักษรจนกว่าจะเจอจุดสิ้นสุด String (\0)
    while (input[i] != '\0') {
        // ตรวจสอบว่าอักขระตัวนั้นเป็นตัวเลขหรือไม่ (0-9)
        if (input[i] >= '0' && input[i] <= '9') {
            // แปลงอักขระตัวเลขให้เป็นค่าจำนวนเต็ม แล้วบวกสะสม
            // เทคนิค: เอาค่า ASCII ของตัวนั้น ลบด้วยค่า ASCII ของ '0'
            sum += (input[i] - '0');
        }
        i++;
    }

    printf("Sum of digit char: %d\n", sum);

    return 0;
}