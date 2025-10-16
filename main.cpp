#include <iostream>

int main() {
    int codeArray[48] = {16, 6, 19, 24, 14, 11, 18, 12, 15, 17, 2, 13, 22, 7, 10, 3, 23, 5, 20, 8, 9, 1, 4, 21, 116, 108, 32, 33, 104, 119, 101, 105, 32, 104, 111, 116, 97, 117, 32, 111, 109, 32, 101, 99, 107, 71, 100, 120};
    int* pointerArray[24] = {};
    int n = 24;

    for (int i = 0; i < n; ++i) {
        int rank = codeArray[i];
        int pointerArrayIndex = rank - 1; // 0-based index for pointerArray (0 to n-1)
        pointerArray[pointerArrayIndex] = &codeArray[i + n];
    }
    std::cout << "The secret code is: ";
    for (int i = 0; i < n; ++i) {
        // pointerArray[i] now points to the ASCII value that corresponds to rank (i+1).
        // The data is an integer ASCII value, so we dereference the pointer: *pointerArray[i]
        // We then cast the integer to a character to print the secret code.
        std::cout << (char)*pointerArray[i];
    }
    
    std::cout << std::endl;

    return 0;
    

    // TODO: Implement the main function to print out secret code from codeArray using pointerArray.

    //  1) Build an index map:
    //     Scan the first half of codeArray. Each position p contains a rank from 1 to n.
    //     At index i of pointerArray, store a pointer to the cell in ascending order of rank.

    //  2) Decode and print:
    //     Iterate index of pointerArray i from 0 to n-1.
    //     For each i, move forward by n elements to reach the paired ASCII code in the second half of codeArray.
    //     Convert that ASCII value to a character and print it.

}
