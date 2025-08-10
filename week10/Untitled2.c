#include <stdio.h>
#include <pthread.h>

struct sqNum {
    int start, end;
};

int sqList[1000];

void* squareNumber(void* p) {
    struct sqNum* num = (struct sqNum*)p;
    int first = num->start;
    int last = num->end;
    for (int i = first; i <= last; i++) {
        sqList[i] = i * i; // Fix: Use i * i instead of i * j
    }
    return NULL; // Fix: Added return statement
}

int main() {
    int dataCount = 1000;
    int threadCount = 3;
    int remainder = dataCount % threadCount;
    int sliceList[threadCount];

    for (int i = 0; i < threadCount; i++) {
        sliceList[i] = dataCount / threadCount;
    }

    for (int i = 0; i < remainder; i++) {
        sliceList[i] = sliceList[i] + 1;
    }

    for (int i = 0; i < threadCount; i++) {
        printf("%d\n", sliceList[i]);
    }

    int startList[threadCount];
    int endList[threadCount];

    for (int i = 0; i < threadCount; i++) {
        if (i == 0) {
            startList[i] = 0;
        } else {
            startList[i] = endList[i - 1] + 1;
        }
        endList[i] = startList[i] + sliceList[i] - 1;
    }

    struct sqNum s[threadCount];
    for (int i = 0; i < threadCount; i++) {
        s[i].start = startList[i];
        s[i].end = endList[i];
    }

    pthread_t threadIds[threadCount]; // Fix: Corrected the array declaration

    for (int i = 0; i < threadCount; i++) {
        pthread_create(&threadIds[i], NULL, squareNumber, &s[i]);
    }

    for (int i = 0; i < threadCount; i++) {
        pthread_join(threadIds[i], NULL); // Fix: Corrected the function name
    }

    for (int i = 0; i < dataCount; i++) {
        printf("%d ", sqList[i]); // Fix: Print the result after squaring
    }

    return 0;
}
