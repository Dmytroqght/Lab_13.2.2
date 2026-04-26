// Lab_13.2.2.cpp
// Ганжа Дмитро
// Лабораторна робота #13.2.2
// Директиви препроцесора.
// Варіант 11

#include <iostream>
#include <iomanip>
#include <conio.h>

using namespace std;

#define DEFINE_OP(op, desc) \
    cout << "Operation: " << left << setw(15) << #op \
         << " | Description: " << desc << endl

int main() {
    cout << "Lab 13.2. Part 2. Variant 11" << endl;
    cout << "Student: Ganzha Dmytro" << endl;
    cout << "---------------------------------------------------------------------------" << endl;
    cout << "SET OPERATIONS REFERENCE GUIDE" << endl;
    cout << "---------------------------------------------------------------------------" << endl;

    DEFINE_OP(Union, "All elements from sets A and B");
    DEFINE_OP(Intersection, "Only common elements of A and B");
    DEFINE_OP(Difference, "Elements in A that are not in B");
    DEFINE_OP(SymmetricDiff, "(A\\B) union (B\\A)");
    DEFINE_OP(Complement, "All elements of Universe except A");
    DEFINE_OP(Inclusion, "A is a subset of B");
    DEFINE_OP(Equality, "A and B have the same elements");

    cout << "---------------------------------------------------------------------------" << endl;
    cout << "\nPress any key to exit...";
    _getch();
    return 0;
}