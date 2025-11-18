#include "ServiceDeque.H"
#include <iostream>
#include <windows.h>


#include <cstdlib> 
using namespace std;


#include <deque>
#include <string>

void ServiceDeque::enqueueFront(const string& service) {
    serviceDeque.push_front(service);
}

void ServiceDeque::enqueueRear(const string& service) {
    serviceDeque.push_back(service);
}

string ServiceDeque::dequeueFront() {
    if (!serviceDeque.empty()) {
        string service = serviceDeque.front();
        serviceDeque.pop_front();
        return service;
    } else {
        return "Deque is empty";
    }
}

string ServiceDeque::dequeueRear() {
    if (!serviceDeque.empty()) {
        string service = serviceDeque.back();
        serviceDeque.pop_back();
        return service;
    } else {
        return "Deque is empty";
    }
}

bool ServiceDeque::isDequeEmpty() {
    return serviceDeque.empty();
}

void ServiceDeque::push(const string& service) {
    services.push_back(service);
    // Implement any additional logic if needed
}
