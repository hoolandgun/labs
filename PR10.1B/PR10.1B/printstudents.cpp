#include "printstudents.h"
#include <iostream>

using namespace std;

void printstudents(Student* p, const int N)
{
    cout << "Students who received 4 or 5 in both Physics and Math:" << endl;
    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if ((p[i].physics == 4 || p[i].physics == 5) &&
            (p[i].math == 4 || p[i].math == 5))
        {
            count++;
            cout << "  " << count << ". " << p[i].prizv << endl;
        }
    }
    if (count == 0)
        cout << "  No such students found." << endl;
}