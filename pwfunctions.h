#ifndef PW6PART1_PWFUNCTIONS_H
#define PW6PART1_PWFUNCTIONS_H

typedef struct {
    double x;
    double y;
} Point;

void print_point(Point p);
double distance(Point a, Point b);
Point midpoint(Point A, Point B);
// Argument must be a pointer, because we need to change the variable itself, not its copy.
void translate(Point *p, double dx, double dy);
int equal(Point a, Point b);

// EXERCISE 3

typedef struct {
    Point a, b, c;
} Triangle;

double tperimeter(Triangle t);
double tarea(Triangle t);

Point centroid(Triangle t);

int point_in_triangle(Point p, Triangle t);
Point find_closest(Point *pts, int n, Point target);

#endif //PW6PART1_PWFUNCTIONS_H
