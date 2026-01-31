#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Seed random number generator
    srand(time(0));
    
    const int SIZE = 20;
    int originalArray[SIZE];
    
    // Step 1: Create array with random values 1-100
    cout << "Original Array (" << SIZE << " elements):\n";
    for (int i = 0; i < SIZE; i++) {
        originalArray[i] = (rand() % 100) + 1;
        cout << originalArray[i] << " ";
    }
    cout << endl;
    
    // Step 2: Count odd and even numbers
    int oddCount = 0, evenCount = 0;
    for (int i = 0; i < SIZE; i++) {
        if (originalArray[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }
    
    // Step 3: Create dynamic arrays for odd and even numbers
    int* oddArray = new int[oddCount];
    int* evenArray = new int[evenCount];
    
    // Step 4: Separate numbers into appropriate arrays
    int oddIndex = 0, evenIndex = 0;
    for (int i = 0; i < SIZE; i++) {
        if (originalArray[i] % 2 == 0) {
            evenArray[evenIndex++] = originalArray[i];
        } else {
            oddArray[oddIndex++] = originalArray[i];
        }
    }
    
    // Step 5: Display results
    cout << "\nEven Numbers (" << evenCount << " elements):\n";
    for (int i = 0; i < evenCount; i++) {
        cout << evenArray[i] << " ";
    }
    
    cout << "\n\nOdd Numbers (" << oddCount << " elements):\n";
    for (int i = 0; i < oddCount; i++) {
        cout << oddArray[i] << " ";
    }
    cout << endl;
    
    // Step 6: Clean up dynamic memory
    delete[] oddArray;
    delete[] evenArray;
    
    return 0;
}
