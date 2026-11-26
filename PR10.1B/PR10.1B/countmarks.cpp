#include "countmarks.h"

void  countmarks(Student* p, const int N, int& phys3, int& math3, int& prog3, int& num3, int& ped3)
{
    phys3 = 0;
    math3 = 0;
    prog3 = 0;
    num3 = 0;
    ped3 = 0;

    for (int i = 0; i < N; i++)
    {
        if (p[i].physics == 3) phys3++;
        if (p[i].math == 3) math3++;

        switch (p[i].spec)
        {
        case KN:
            if (p[i].prog == 3) prog3++;
            break;
        case IN:
            if (p[i].num_methods == 3) num3++;
            break;
        case ME:
        case FI:
        case TN:
            if (p[i].pedagogy == 3) ped3++;
            break;
        }
    }
}