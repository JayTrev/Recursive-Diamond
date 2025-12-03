#include <iostream>
using namespace std;

// Recursively print a character N times
void printChars(int n, char c) {
    if (n <= 0) return;
    cout << c;
    printChars(n - 1, c);
}

// Print one row of the diamond
void printRow(int leftStars, int spaces, int middleStars) {
    printChars(leftStars, '*');
    printChars(spaces, ' ');
    printChars(middleStars, '*');
    printChars(spaces, ' ');
    printChars(leftStars, '*');
    cout << "\n";
}

// Upper half: level goes 10 → 0
//  For each level:
//  leftStars   = level + 1
//  spaces      = 10 - level
//  middleStars = 2*(10 - level) + 1

void printUpper(int level) {
    if (level < 0) return;

    int leftStars   = level + 1;
    int spaces      = 10 - level;
    int middleStars = 2 * (10 - level) + 1;

    printRow(leftStars, spaces, middleStars);

    printUpper(level - 1);
}

// Lower half: level goes 0 → 10

void printLower(int level, int maxLevel) {
    if (level > maxLevel) return;

    int leftStars   = level + 1;
    int spaces      = 10 - level;
    int middleStars = 2 * (10 - level) + 1;

    printRow(leftStars, spaces, middleStars);

    printLower(level + 1, maxLevel);
}

int main() {
    // Top border
    printChars(25, '*');
    cout << "\n";

    // Upper half (levels 10 → 0)
    printUpper(10);

    // Lower half (levels 0 → 10)
    printLower(0, 10);

    // Bottom border
    printChars(25, '*');
    cout << "\n";

    return 0;
}