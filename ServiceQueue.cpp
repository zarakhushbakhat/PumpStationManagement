#include "ServiceQueue.H"

void ServiceQueue::enqueueService(const string& service) {
    serviceQueue.push(service);
}

string ServiceQueue::dequeueService() {
    if (!serviceQueue.empty()) {
        string service = serviceQueue.front();
        serviceQueue.pop();
        return service;
    } else {
        return "Queue is empty";
    }
}

bool ServiceQueue::isQueueEmpty() {
    return serviceQueue.empty();
}
