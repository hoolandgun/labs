#include "InputValidation.h"
#include <iostream>
#include <limits>

using namespace std;

int ReadIntInRange(const string& prompt, int minVal, int maxVal)
{
    int value;
    while (true)
    {
        cout << prompt;
        if (cin >> value)
        {
            // Перевірка, чи не залишилося в рядку зайвих символів (наприклад, "3abc" або "4.5")
            char nextChar = cin.peek();
            if (nextChar == '\n' || nextChar == EOF)
            {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                if (value >= minVal && value <= maxVal)
                {
                    return value;
                }
                cout << "  Error! Value must be between " << minVal << " and " << maxVal << "." << endl;
            }
            else
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "  Error! Invalid input (extra characters detected). Enter an integer." << endl;
            }
        }
        else
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "  Error! Invalid input. Please enter a valid integer." << endl;
        }
    }
}

string ReadNonEmptyString(const string& prompt)
{
    string text;
    while (true)
    {
        cout << prompt;
        getline(cin, text);

        // Перевірка, що рядок не порожній і не складається лише з пробілів
        size_t firstNonSpace = text.find_first_not_of(" \t\r\n");
        if (firstNonSpace != string::npos)
        {
            return text;
        }
        cout << "  Error! Input cannot be empty." << endl;
    }
}