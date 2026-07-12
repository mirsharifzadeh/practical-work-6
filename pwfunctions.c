#include "pwfunctions.h"
#include <stdio.h>
#include <math.h>

void print_point(const Point p) {
    printf("(%.1lf, %.1lf)\n", p.x, p.y);
}

double distance(Point a, Point b) {
    return sqrt(pow((b.x - a.x), 2) + pow((b.y - a.y), 2));
}

Point midpoint(const Point A, const Point B) {
    Point M;
    M.x = (A.x + B.x)/2;
    M.y = (A.y + B.y)/2;

    return M;
}

void translate(Point *p, const double dx, const double dy) {
    p->x += dx;
    p->y += dy;
}

int equal(Point a, Point b) {
    if (a.x == b.x && a.y == b.y) {
        return 1;
    }
    return 0;
}

double tperimeter(const Triangle t) {
    return distance(t.a, t.b) + distance(t.a, t.c) + distance(t.b, t.c);
}

double tarea(const Triangle t) {
    return fabs(((t.b.x - t.a.x)*(t.c.y - t.a.y) - (t.c.x - t.a.x)*(t.b.y - t.a.y))/2);
}

Point centroid(const Triangle t) {
    Point newP;
    newP.x = (t.a.x + t.b.x + t.c.x)/3;
    newP.y = (t.a.y + t.b.y + t.c.y)/3;
    return newP;
}

int point_in_triangle(const Point p, const Triangle t) {
    double S1 = ((t.a.x - p.x)*(t.b.y - p.y) - (t.b.x - p.x)*(t.a.y - p.y))/2;
    double S2 = ((t.b.x - p.x)*(t.c.y - p.y) - (t.c.x - p.x)*(t.b.y - p.y))/2;
    double S3 = ((t.c.x - p.x)*(t.a.y - p.y) - (t.a.x - p.x)*(t.c.y - p.y))/2;

    if ((S1 >= 0 && S2 >= 0 && S3 >= 0) || (S1 <= 0 && S2 <= 0 && S3 <= 0)) {
        return 1;
    } else {
        return 0;
    }
}

Point find_closest(Point *pts, int n, Point target) {
    Point closest = *pts;
    for (int i = 1; i < n; i++) {
        if (distance(*(pts + i), target) < distance(closest, target)) {
            closest = *(pts + i);
        }
    }
    return closest;
}