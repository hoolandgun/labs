#include "Create.h"
#include <iostream>

using namespace std;

void Create(Student* p, const int N)
{
    int spec;
    for (int i = 0; i < N; i++)
    {
        cout << "Student # " << i + 1 << ":" << endl;
        cin.get();
        cin.sync();

        cout << "  last name: "; getline(cin, p[i].prizv);
        cout << "  course: "; cin >> p[i].kurs;
        cout << "  specialty (0 - KN, 1 - IN, 2 - ME, 3 - FI, 4 - TN): ";
        cin >> spec;
        p[i].spec = (Specialnist)spec;

        cout << "  physics grade: "; cin >> p[i].physics;
        cout << "  math grade: "; cin >> p[i].math;

        switch (p[i].spec)
        {
        case KN:
            cout << "  programming grade: "; cin >> p[i].prog;
            break;
        case IN:
            cout << "  numerical methods grade: "; cin >> p[i].num_methods;
            break;
        case ME:
        case FI:
        case TN:
            cout << "  pedagogy grade: "; cin >> p[i].pedagogy;
            break;
        }
        cout << endl;
    }
}