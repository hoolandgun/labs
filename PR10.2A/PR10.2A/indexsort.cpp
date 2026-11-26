#include "indexsort.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int* indexsort(Student* p, const int N)
{
    if (p == nullptr || N <= 0) return nullptr;
    
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };
    int* I = new int[N];

    for (int i = 0; i < N; i++)
        I[i] = i;

    int i, j, value;
    for (i = 1; i < N; i++)
    {
        value = I[i];
        for (j = i - 1;
            j >= 0 && ((p[I[j]].physics > p[value].physics) ||
                (p[I[j]].physics == p[value].physics && specStr[p[I[j]].spec] > specStr[p[value].spec]) ||
                (p[I[j]].physics == p[value].physics && specStr[p[I[j]].spec] == specStr[p[value].spec] && p[I[j]].prizv > p[value].prizv));
            j--)
        {
            I[j + 1] = I[j];
        }
        I[j + 1] = value;
    }

    return I;
}

void PrintIndexSorted(Student* p, int* I, const int N)
{
    if (p == nullptr || I == nullptr || N <= 0) return;
    
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };

    cout << "=============================================================================" << endl;
    cout << "| No | Last Name     | Course | Speciality      | Phys.  | Math   | Inform. |" << endl;
    cout << "-----------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(13) << left << p[I[i]].prizv << " "
            << "| " << setw(6) << right << p[I[i]].kurs << " "
            << "| " << setw(15) << left << specStr[p[I[i]].spec] << " "
            << "| " << setw(6) << right << p[I[i]].physics << " "
            << "| " << setw(6) << right << p[I[i]].math << " "
            << "| " << setw(7) << right << p[I[i]].informatics << " |" << endl;
    }
    cout << "=============================================================================" << endl;
    cout << endl;
}