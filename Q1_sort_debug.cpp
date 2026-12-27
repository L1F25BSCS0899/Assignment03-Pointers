/*
 * Name       : Muhammad Ibrahim
 * Reg No     : L1F25BSCS0899
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree takes pointer parameters, so pass the addresses of x, y, and z
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize the pointer top to the address of z instead of dereferencing an uninitialized pointer
    int* top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: Swap the values pointed to by a and b using dereferencing (*) instead of swapping pointer addresses
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: Compare the values (*a > *b) instead of comparing memory addresses (a > b)
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    // FIX 5: a and b are already pointers (int*), so pass them directly instead of their addresses (&a, &b)
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: Do not modify *a because it is a const int*; return the sum directly
    return *a + *b + *c;
}
