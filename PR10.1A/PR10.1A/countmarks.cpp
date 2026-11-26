#include "countmarks.h"

void countmarks(Student* p, const int N, int& phys3, int& math3, int& inf3)
{
    phys3 = 0;
    math3 = 0;
    inf3 = 0;

    for (int i = 0; i < N; i++)
    {
        if (p[i].physics == 3) phys3++;
        if (p[i].math == 3) math3++;
        if (p[i].informatics == 3) inf3++;
    }
}