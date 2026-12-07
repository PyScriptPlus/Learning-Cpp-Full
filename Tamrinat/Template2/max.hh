#ifndef MAX_HH
#define MAX_HH
#include <iostream>

// Dar template function ha che inline bezari che nazari
// Error Duplicate nemigiri hata agar dar chand file .cc ino call koni
// Pas nazari ya bezari farghi nadare
template <typename T>
T max(T x, T y) {
    return (x > y) ? x : y;
}

void printMax(int x, int y);

#endif