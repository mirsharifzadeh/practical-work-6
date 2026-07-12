#include <stdio.h>
#include "pwfunctions.h"

int main(void) {

    Point A; A.x = 1.0; A.y = 2.0;
    Point B; B.x = 4.0; B.y = 6.0;
    Point C; C.x = -3.0; C.y = 0.0;
    Point nonTranslated; nonTranslated.x = 2.0; nonTranslated.y = 3.0;

    print_point(A);
    print_point(B);
    print_point(C);

    printf("%.2lf\n",distance(A, B));
    printf("Midpoint: (%.1lf, %.1lf)\n", midpoint(A, B).x, midpoint(A, B).y);
    translate(&nonTranslated, 1.0, -1.0);
    Point translated = nonTranslated;
    printf("Translated: (%.1lf, %.1lf)", translated.x, translated.y);

    return 0;
}
