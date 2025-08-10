
#include <stdio.h>

// Define the structure for a point in 2D space
struct point {
    float x;
    float y;
};

// Function to create and return a point
struct point createPoint(float x, float y) {
    struct point p;
    p.x = x;
    p.y = y;
    return p;
}

int main() {
    // Call the function to create a point
    struct point myPoint = createPoint(3.5, 2.8);

    // Display the coordinates of the created point
    printf("Point Coordinates: (%.2f, %.2f)\n", myPoint.x, myPoint.y);

    return 0;
}






