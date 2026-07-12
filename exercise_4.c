#include <stdio.h>
#include <stdlib.h>
#include "pwfunctions.h"

int main() {

    // 4.1
    Point p1; Point p2; Point p3; Point p4; Point p5;
    Point origin; origin.x = 0; origin.y = 0;
    p1.x = 5; p1.y = 3; p2.x = 2; p2.y = 9; p3.x = 0; p3.y = 1; p4.x = 8; p4.y = 6; p5.x = 10; p5.y = 30;
    Point pts[5] = {p1, p2, p3, p4, p5};

    Point closest = find_closest(pts, 5, origin);
    printf("Closest Point: (%.2lf, %.2lf)\n", closest.x, closest.y);

    // 4.2
    int size = 0;
    printf("Enter a number: ");
    scanf("%d", &size);

    Point *points = malloc(size * sizeof(Point));
    for (int i = 0; i < size; i++) {
        printf("Enter X and Y coordinates: ");
        scanf("%lf %lf", &((points + i)->x), &((points + i)->y));
    }

    Point centroid; centroid.x = 0; centroid.y = 0;
    for (int i = 0; i < size; i++) {
        centroid.x += (points + i)->x;
        centroid.y += (points + i)->y;
    }
    printf("Centroid: (%.2lf, %.2lf)\n", centroid.x, centroid.y);
    free(points);
    printf("END!");

    return 0;
}