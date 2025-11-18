#include "ServiceStack.H"
#include <iostream>
#include <windows.h>

#include <string>
#include <cstdlib> 
using namespace std;
#include <stack>

void ServiceStack::pushService(const string& service) {
    serviceStack.push(service);
}

string ServiceStack::popService() {
    if (!serviceStack.empty()) {
        string service = serviceStack.top();
        serviceStack.pop();
        return service;
    } else {
        return "Stack is empty";
    }
}

bool ServiceStack::isStackEmpty() {
    return serviceStack.empty();
}
