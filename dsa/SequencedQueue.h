#pragma once
#ifndef SEQUENCEDQUEUE_H
#define SEQUENCEDQUEUE_H

template<typename T>
class SequencedQueue {
private:
    T* data;
    int front, rear, capacity;

public:
    SequencedQueue(int size = 100);
    ~SequencedQueue();

    bool isEmpty() const;
    bool isFull() const;
    void enqueue(const T& element);
    void dequeue();
    T getFront() const;
};

#endif
#include "SequencedQueue.h"
#include <stdexcept>

template<typename T>
SequencedQueue<T>::SequencedQueue(int size) {
    capacity = size + 1;
    data = new T[capacity];
    front = rear = 0;
}

template<typename T>
SequencedQueue<T>::~SequencedQueue() {
    delete[] data;
}

template<typename T>
bool SequencedQueue<T>::isEmpty() const {
    return front == rear;
}

template<typename T>
bool SequencedQueue<T>::isFull() const {
    return (rear + 1) % capacity == front;
}

template<typename T>
void SequencedQueue<T>::enqueue(const T& element) {
    if (isFull()) throw std::overflow_error("Queue full");
    data[rear] = element;
    rear = (rear + 1) % capacity;
}

template<typename T>
void SequencedQueue<T>::dequeue() {
    if (isEmpty()) throw std::underflow_error("Queue empty");
    front = (front + 1) % capacity;
}

template<typename T>
T SequencedQueue<T>::getFront() const {
    if (isEmpty()) throw std::underflow_error("Queue empty");
    return data[front];
}

template class SequencedQueue<int>;
