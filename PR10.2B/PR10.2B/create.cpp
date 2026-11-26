#include "Create.h"
#include "InputValidation.h"
#include <iostream>

using namespace std;

void Create(Student* p, const int N)
{
    if (p == nullptr || N <= 0) return;

    for (int i = 0; i < N; i++)
    {
        cout << "Student # " << i + 1 << ":" << endl;
        p[i].prizv = ReadNonEmptyString("  last name: ");
        p[i].kurs = ReadIntInRange("  course (1-6): ", 1, 6);

        int spec = ReadIntInRange("  specialty (0 - KN, 1 - IN, 2 - ME, 3 - FI, 4 - TN): ", 0, 4);
        p[i].spec = (Specialnist)spec;

        p[i].physics = ReadIntInRange("  physics grade (2-5): ", 2, 5);
        p[i].math = ReadIntInRange("  math grade (2-5): ", 2, 5);

        switch (p[i].spec)
        {
        case KN:
            p[i].prog = ReadIntInRange("  programming grade (2-5): ", 2, 5);
            break;
        case IN:
            p[i].num_methods = ReadIntInRange("  numerical methods grade (2-5): ", 2, 5);
            break;
        case ME:
        case FI:
        case TN:
            p[i].pedagogy = ReadIntInRange("  pedagogy grade (2-5): ", 2, 5);
            break;
        }
        cout << endl;
    }
}
