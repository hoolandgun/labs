#include <iostream>
#include "Student.h"
#include "Create.h"
#include "Print.h"
#include "countmarks.h"
#include "printstudents.h"

using namespace std;

#ifndef LINK_TEST
int main()
{
    int N;
    cout << "Enter the number of students N: ";
    cin >> N;

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);

    int phys3 = 0, math3 = 0, prog3 = 0, num3 = 0, ped3 = 0;
    countmarks(p, N, phys3, math3, prog3, num3, ped3);

    cout << "Number of satisfactory (3) marks per subject:" << endl;
    cout << "  Physics: " << phys3 << endl;
    cout << "  Math: " << math3 << endl;
    cout << "  Programming: " << prog3 << endl;
    cout << "  Numerical Methods: " << num3 << endl;
    cout << "  Pedagogy: " << ped3 << endl << endl;

    printstudents(p, N);

    delete[] p;
    return 0;
}
#endif