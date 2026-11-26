#pragma once
#include <string>

using namespace std;

enum Specialnist { KN, IN, ME, FI, TN };

struct Student
{
    string prizv;
    int kurs;
    Specialnist spec;
    int physics;
    int math;
    union
    {
        int prog;        
        int num_methods; 
        int pedagogy;    
    };
};