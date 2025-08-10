#include<stdio.h>
// Define the structure
struct team {
    char name[50];
    int won;
    int lost;
    float percentage;
};
int main() {
    // Declare and initialize the structure variable
    struct team chicagoBears = {"Chicago Bears", 14, 2, 87.5};
    // Display the information
    printf("Team Name: %s\n", chicagoBears.name);
    printf("Games Won: %d\n", chicagoBears.won);
    printf("Games Lost: %d\n", chicagoBears.lost);
    printf("Winning Percentage: %.2f%%\n", chicagoBears.percentage);

    return 0;
}
