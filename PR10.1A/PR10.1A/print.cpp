#include "Print.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void Print(Student* p, const int N)
{
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };

    cout << "=============================================================================" << endl;
    cout << "| No | Last Name     | Course | Speciality      | Phys.  | Math   | Inform. |" << endl;
    cout << "-----------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(14) << left << p[i].prizv
            << "| " << setw(6) << right << p[i].kurs << " "
            << "| " << setw(15) << left << specStr[p[i].spec] << " "
            << "| " << setw(6) << right << p[i].physics << " "
            << "| " << setw(6) << right << p[i].math << " "
            << "| " << setw(7) << right << p[i].informatics << " |" << endl;
    }
    cout << "=============================================================================" << endl;
    cout << endl;
}