#ifndef ServiceStack_H
#define ServiceStack_H

#include <iostream>
#include <windows.h>

#include <string>
#include <cstdlib> 
using namespace std;
#include <stack>

class ServiceStack {
private:
    stack<string> serviceStack;

public:
    void pushService(const string& service);
    string popService();
    bool isStackEmpty();
};

#endif
