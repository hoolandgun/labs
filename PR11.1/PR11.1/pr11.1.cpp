#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void PrintTXT(ifstream& fin)
{
    fin.clear();
    fin.seekg(0);

    string s;
    while (getline(fin, s))
    {
        cout << s << endl;
    }
    cout << endl;
}

bool HasOGOorAGA(ifstream& fin)
{
    fin.clear();
    fin.seekg(0);

    string s;
    while (getline(fin, s))
    {
        if (s.find("OGO") != string::npos || s.find("AGA") != string::npos)
        {
            return true;
        }
    }

    return false;
}

#ifndef LINK_TEST
int main()
{
    string fname = "t.txt";

    ifstream fin(fname);
    if (!fin.is_open())
    {
        cerr << "Error opening file (" << fname << ")" << endl;
        return 1;
    }

    PrintTXT(fin);

    if (HasOGOorAGA(fin))
        cout << "The file contains OGO or AGA." << endl;
    else
        cout << "The file does not contain OGO or AGA." << endl;

    fin.close();
    return 0;
}
#endif