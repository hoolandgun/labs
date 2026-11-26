#include "Sort.h"
#include <string>

using namespace std;

void Sort(Student* p, const int N)
{
    if (p == nullptr || N <= 1) return;
    
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };
    Student tmp;

    for (int i0 = 0; i0 < N - 1; i0++)
    {
        for (int i1 = 0; i1 < N - i0 - 1; i1++)
        {
            if ((p[i1].physics > p[i1 + 1].physics) ||
                (p[i1].physics == p[i1 + 1].physics && specStr[p[i1].spec] > specStr[p[i1 + 1].spec]) ||
                (p[i1].physics == p[i1 + 1].physics && specStr[p[i1].spec] == specStr[p[i1 + 1].spec] && p[i1].prizv > p[i1 + 1].prizv))
            {
                tmp = p[i1];
                p[i1] = p[i1 + 1];
                p[i1 + 1] = tmp;
            }
        }
    }
}