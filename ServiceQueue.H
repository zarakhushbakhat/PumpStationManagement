#ifndef ServiceQueue_H
#define ServiceQueue_H

#include <iostream>
#include <windows.h>

#include <string>
#include <cstdlib> 
using namespace std;



#include <queue>


class ServiceQueue {
private:
    queue<string> serviceQueue;

public:
    void enqueueService(const string& service);
    
    string dequeueService();
    bool isQueueEmpty();
};

#endif
