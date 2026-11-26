#pragma once
#include <string>

using namespace std;

enum Specialnist { KN, IN, ME, FI, TN };

struct Student
{
    string prizv;
    int kurs = 0;
    Specialnist spec = KN;
    int physics = 0;
    int math = 0;
    int informatics = 0;
};
