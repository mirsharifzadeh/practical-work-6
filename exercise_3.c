#include <stdio.h>
#include "pwfunctions.h"

int main() {

    Triangle t1; t1.a.x = 0; t1.a.y = 0; t1.b.x = 4; t1.b.y = 0; t1.c.x = 0; t1.c.y = 3;

    printf("Perimeter: %.2lf\n", tperimeter(t1));
    printf("Area: %.2lf\n", tarea(t1));

    printf("Centroid: (%.2lf, %.2lf)\n", centroid(t1).x, centroid(t1).y);

    Point centre; centre.x = centroid(t1).x; centre.y = centroid(t1).y;
    Point p2; p2.x = 10.0; p2.y = 10.0;

    if (point_in_triangle(centre, t1)) {
        printf("Centre is True\n");
    } else {
        printf("Centre is False\n");
    }

    if (point_in_triangle(p2, t1)) {
        printf("Point2 lies inside the triangle\n");
    } else {
        printf("Point2 does not lie inside the triangle\n");
    }

    return 0;
}
