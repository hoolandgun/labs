#include "Print.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void Print(Student* p, const int N)
{
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };

    cout << "===============================================================================================" << endl;
    cout << "| No | Last Name     | Course | Speciality      | Phys.  | Math   | Prog. | Num.Mth. | Pedag. |" << endl;
    cout << "-----------------------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(14) << left << p[i].prizv
            << "| " << setw(6) << right << p[i].kurs << " "
            << "| " << setw(15) << left << specStr[p[i].spec] << " "
            << "| " << setw(6) << right << p[i].physics << " "
            << "| " << setw(6) << right << p[i].math << " ";

        switch (p[i].spec)
        {
        case KN:
            cout << "| " << setw(6) << right << p[i].prog << " |" << setw(10) << "|" << setw(10) << "|" << endl;
            break;
        case IN:
            cout << "|" << setw(9) << "| " << setw(8) << right << p[i].num_methods << " |" << setw(9) << "|" << endl;
            break;
        case ME:
        case FI:
        case TN:
            cout << "|" << setw(9) << "|" << setw(10) << "| " << setw(7) << right << p[i].pedagogy << " |" << endl;
            break;
        }
    }
    cout << "===============================================================================================" << endl;
    cout << endl;
}