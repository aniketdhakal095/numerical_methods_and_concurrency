#include <stdio.h>

void equations(double a, double b, double c, double d, double e, double f) {
    // Calculate the determinant
    double det = a * e - b * d;    // Check if the det = 0 or not?
	    if (det == 0) {
        printf("The lines are parallel, no intersection.\n");
    } else {
        double x = (c * e - b * f) / det;
        double y = (a * f - c * d) / det;
        printf("Intersection Point: (%.2f, %.2f)\n", x, y);
    }
}
int main() {
    double a = 1.0, b = 2.0, c = 3.0;
    double d = 8.0, e = -2.0, f = -4.0;
    // Solve simultaneous equations and print the result
    equations(a, b, c, d, e, f);
    return 0;
}
