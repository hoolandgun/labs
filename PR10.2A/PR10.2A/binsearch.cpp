#include "binsearch.h"
#include <string>

using namespace std;

int binsearch(Student* p, const int N, const string prizv, const Specialnist spec, const int physics)
{
    if (p == nullptr || N <= 0) return -1;
    
    string specStr[] = { "Comp. Science", "Informatics", "Math & Econ.", "Phys. & Inf.", "Labor Train." };
    int L = 0, R = N - 1, m;

    do
    {
        m = L + (R - L) / 2;
        if (p[m].physics == physics && p[m].spec == spec && p[m].prizv == prizv)
            return m;

        if ((p[m].physics < physics) ||
            (p[m].physics == physics && specStr[p[m].spec] < specStr[spec]) ||
            (p[m].physics == physics && specStr[p[m].spec] == specStr[spec] && p[m].prizv < prizv))
        {
            L = m + 1;
        }
        else
        {
            R = m - 1;
        }
    } while (L <= R);

    return -1;
}