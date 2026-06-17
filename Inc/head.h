#pragma once
#include <iostream>
#include <algorithm>
#include <vector>
#include <string> 
#include <cmath>

#ifdef _WIN32
    #include <conio.h>
    #include <windows.h>
#else
    #include <termios.h>
    #include <unistd.h>
#endif
using namespace std;
#define ll long long  