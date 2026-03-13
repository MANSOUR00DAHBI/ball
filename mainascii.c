#include <stdio.h>
#include <stdlib.h>
#include <windows.h> // باش نستعمل Sleep و system("cls")

int main() {
    int width = 40, height = 20;
    int x = 10, y = 5;
    int dx = 1, dy = 1;

    while (1) {
        // مسح الشاشة
        system("cls");

        // رسم الشاشة
        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                if (i == y && j == x) {
                    printf("O"); // الكرة
                } else {
                    printf(" "); // فراغ
                }
            }
            printf("\n");
        }

        // تحديث الإحداثيات
        x += dx;
        y += dy;

        // ارتداد عند الحواف
        if (x <= 0 || x >= width - 1) dx = -dx;
        if (y <= 0 || y >= height - 1) dy = -dy;

        Sleep(100); // تأخير باش تبان الحركة
    }

    return 0;
}
