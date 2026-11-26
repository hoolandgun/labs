#include "Print.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void Print(Student* p, const int N)
{
    if (p == nullptr || N <= 0) return;

    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };

    cout << "==============================================================================================" << endl;
    cout << "| No | Last Name     | Course | Specialty       | Phys.  | Math   | Prog. | Num.Mth.| Pedag. |" << endl;
    cout << "----------------------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        string safeSpec = (p[i].spec >= KN && p[i].spec <= TN) ? specStr[p[i].spec] : "Unknown";

        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(13) << left << p[i].prizv << " "
            << "| " << setw(6) << right << p[i].kurs << " "
            << "| " << setw(15) << left << safeSpec << " "
            << "| " << setw(6) << right << p[i].physics << " "
            << "| " << setw(6) << right << p[i].math << " ";

        switch (p[i].spec)
        {
        case KN:
            cout << "| " << setw(5) << right << p[i].prog << " |" << setw(10) << "|" << setw(9) << "|" << endl;
            break;
        case IN:
            cout << "|" << setw(9) << "| " << setw(7) << right << p[i].num_methods << " |" << setw(9) << "|" << endl;
            break;
        case ME:
        case FI:
        case TN:
            cout << "|" << setw(8) << "|" << setw(11) << "| " << setw(6) << right << p[i].pedagogy << " |" << endl;
            break;
        default:
            cout << "|" << setw(8) << "|" << setw(11) << "|" << setw(9) << "|" << endl;
            break;
        }
    }
    cout << "==============================================================================================" << endl;
    cout << endl;
}
