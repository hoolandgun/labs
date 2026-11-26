#include "IndexSort.h"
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

    cout << "===============================================================================================" << endl;
    cout << "| No | Last Name     | Course | Specialty       | Phys.  | Math   | Prog. | Num.Mth. | Pedag. |" << endl;
    cout << "-----------------------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++)
    {
        int idx = I[i];
        string safeSpec = (p[idx].spec >= KN && p[idx].spec <= TN) ? specStr[p[idx].spec] : "Unknown";

        cout << "| " << setw(2) << right << i + 1 << " "
            << "| " << setw(13) << left << p[idx].prizv << " "
            << "| " << setw(6) << right << p[idx].kurs << " "
            << "| " << setw(15) << left << safeSpec << " "
            << "| " << setw(6) << right << p[idx].physics << " "
            << "| " << setw(6) << right << p[idx].math << " ";

        switch (p[idx].spec)
        {
        case KN:
            cout << "| " << setw(5) << right << p[idx].prog << " |" << setw(11) << "|" << setw(9) << "|" << endl;
            break;
        case IN:
            cout << "|" << setw(9) << "| " << setw(8) << right << p[idx].num_methods << " |" << setw(9) << "|" << endl;
            break;
        case ME:
        case FI:
        case TN:
            cout << "|" << setw(8) << "|" << setw(12) << "| " << setw(6) << right << p[idx].pedagogy << " |" << endl;
            break;
        default:
            cout << "|" << setw(8) << "|" << setw(11) << "|" << setw(9) << "|" << endl;
            break;
        }
    }
    cout << "===============================================================================================" << endl;
    cout << endl;
}
