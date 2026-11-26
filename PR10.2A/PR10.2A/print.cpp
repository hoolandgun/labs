#include "Print.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void Print(Student* p, const int N)
{
    if (p == nullptr || N <= 0) return;
    
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };

    cout << "============================================================================" << endl;
    cout << "| No | Last Name     | Course | Specialty      | Phys.  | Math   | Inform. |" << endl;
    cout << "----------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        string safeSpec = (p[i].spec >= KN && p[i].spec <= TN) ? specStr[p[i].spec] : "Unknown";
        
        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(13) << left << p[i].prizv << " "
            << "| " << setw(6) << right << p[i].kurs << " "
            << "| " << setw(14) << left << specStr[p[i].spec] << " "
            << "| " << setw(6) << right << p[i].physics << " "
            << "| " << setw(6) << right << p[i].math << " "
            << "| " << setw(7) << right << p[i].informatics << " |" << endl;
    }
    cout << "============================================================================" << endl;
    cout << endl;
}