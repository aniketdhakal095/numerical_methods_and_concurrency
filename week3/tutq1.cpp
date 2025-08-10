#include<stdio.h>
// Function to swap two numbers using call by reference
void swapByReference(double *a, double *b) {
  double temp = *a;
  *a = *b;
  *b = temp;
}

int main() {
  double first, second;
  printf("Enter the first number: ");
  scanf("%lf", &first);
  printf("Enter the second number: ");
  scanf("%lf", &second);

  printf("\nNumbers before swapping:\n");
  printf("First number: %.2lf\n", first);
  printf("Second number: %.2lf\n", second);

  // Swapping using call by reference
  swapByReference(&first, &second);

  printf("\nNumbers after swapping by reference:\n");
  printf("First number: %.2lf\n", first);
  printf("Second number: %.2lf\n", second);

  return 0;
}
