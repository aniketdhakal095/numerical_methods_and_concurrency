#include <stdio.h>
void findMidpoint(int x1, int y1, int x2, int y2) {
    // Calculate midpoint coordinates
    int xMidpoint = (x1 + x2) / 2;
    int yMidpoint = (y1 + y2) / 2;

    // Print the midpoint coordinates
    printf("Midpoint coordinates: (%d, %d)\n", xMidpoint, yMidpoint);
}

int main() {
    // Example usage:
    int x1 = 1, y1 = 2;
    int x2 = 3, y2 = 4;

    // Call the function with the example coordinates
    findMidpoint(x1, y1, x2, y2);

    return 0;
}
