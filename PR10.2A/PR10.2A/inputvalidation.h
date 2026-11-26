#pragma once
#include <string>

using namespace std;

int ReadIntInRange(const string& prompt, int minVal, int maxVal);
string ReadNonEmptyString(const string& prompt);