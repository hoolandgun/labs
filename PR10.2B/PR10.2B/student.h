#pragma once
#include <string>

enum Specialnist { KN, IN, ME, FI, TN };

struct Student
{
    std::string prizv;
    int kurs = 0;
    Specialnist spec = KN;
    int physics = 0;
    int math = 0;
    union
    {
        int prog;
        int num_methods;
        int pedagogy;
    };
};
