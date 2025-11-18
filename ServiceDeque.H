#ifndef ServiceDeque_H
#define ServiceDeque_H

#include <iostream>
#include <windows.h>


#include <cstdlib> 
using namespace std;


#include <deque>
#include <string>

class ServiceDeque {
private:
    deque<string> serviceDeque;
    deque<string> services;


public:
    void enqueueFront(const string& service);
    void enqueueRear(const string& service);
    string dequeueFront();
    string dequeueRear();
    bool isDequeEmpty();
    void push(const string& service);
};

#endif
