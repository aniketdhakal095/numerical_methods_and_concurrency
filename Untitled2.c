#include <stdio.h>
// Define the structure for book information
struct book {
    char title[100];
    char author[50];
    int year;
};
// Function to print the contents of the book structure
void printBookInfo(struct book b) {
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Year: %d\n", b.year);
}
int main() {
    // Declare and initialize a structure variable
    struct book myBook = {"The C Programming Language", "Brian Kernighan & Dennis Ritchie", 1978};
    // Call the function to print the book information
    printBookInfo(myBook);

    return 0;
}
