#include <iostream>
#include <string>
#include "Student.h"
#include "Create.h"
#include "Print.h"
#include "Sort.h"
#include "IndexSort.h"
#include "BinSearch.h"
#include "InputValidation.h"

using namespace std;

#ifndef LINK_TEST
int main()
{
    int N = ReadIntInRange("Enter the number of students N (1-1000): ", 1, 1000);

    Student* p = new Student[N];
    bool isCreated = false;
    bool isSorted = false;
    int menuItem;
    do
    {
        cout << endl << endl;
        cout << "Select an action:" << endl;
        cout << "  [1] - enter student data" << endl;
        cout << "  [2] - print student table" << endl;
        cout << "  [3] - physically sort data" << endl;
        cout << "  [4] - index sort and print data" << endl;
        cout << "  [5] - binary search for a student" << endl;
        cout << "  [0] - exit program" << endl;

        menuItem = ReadIntInRange("Enter choice (0-5): ", 0, 5);

        switch (menuItem)
        {
        case 1:
        {
            if (isCreated)
            {
                int confirm = ReadIntInRange("Data already exists. Overwrite? (1 - Yes, 0 - No): ", 0, 1);
                if (confirm == 0)
                {
                    cout << "Operation cancelled." << endl;
                    break;
                }
            }
            Create(p, N);
            isCreated = true;
            isSorted = false;
            break;
        }
        case 2:
            if (!isCreated)
            {
                cout << "Error! No data available. Please enter student data first ([1])." << endl;
                break;
            }
            Print(p, N);
            break;
        case 3:
            if (!isCreated)
            {
                cout << "Error! No data available. Please enter student data first ([1])." << endl;
                break;
            }
            Sort(p, N);
            isSorted = true;
            cout << "Array physically sorted." << endl;
            break;
        case 4:
        {
            if (!isCreated)
            {
                cout << "Error! No data available. Please enter student data first ([1])." << endl;
                break;
            }
            int* I = indexsort(p, N);
            PrintIndexSorted(p, I, N);
            delete[] I;
            break;
        }
        case 5:
        {
            if (!isCreated)
            {
                cout << "Error! No data available. Please enter student data first ([1])." << endl;
                break;
            }
            if (!isSorted)
            {
                cout << "Error! Binary search requires a physically sorted array. Run [3] first." << endl;
                break;
            }

            cout << "Enter search keys:" << endl;
            int ispec = ReadIntInRange("  specialty (0 - KN, 1 - IN, 2 - ME, 3 - FI, 4 - TN): ", 0, 4);
            Specialnist spec = (Specialnist)ispec;

            string prizv = ReadNonEmptyString("  last name: ");
            int physics = ReadIntInRange("  physics grade (2-5): ", 2, 5);
            cout << endl;

            int found = binsearch(p, N, prizv, spec, physics);
            if (found != -1)
                cout << "Student found at position #" << found + 1 << "." << endl;
            else
                cout << "Student not found." << endl;
            break;
        }
        case 0:
            break;
        default:
            cout << "Error! Invalid menu item selected." << endl;
        }
    } while (menuItem != 0);

    delete[] p;
    return 0;
}
#endif