#include <stdio.h>

typedef struct {
    int width;
    int height;
    int (*op)(int, int); // Function pointer inside struct
} Rectangle;

int calc_area(int w, int h) { return w * h; }

int calc_peri(int w, int h) { return 2 * (w + h);}

int main() {
    Rectangle rect = {10, 5, calc_area};
    printf("Area: %d\n", rect.op(rect.width, rect.height));

    Rectangle rect1 = {10, 5, calc_peri};
    printf("Perimeter : %d\n", rect1.op(rect1.width, rect1.height));
    return 0;
}
