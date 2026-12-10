//622.Design Circular Queue
//Design your implementation of the circular queue. The circular queue is a linear data structure in which the operations are performed based on FIFO (First In First Out) principle, 
// The last position is connected back to the first position to make a circle. It is also called "Ring Buffer".
//https://leetcode.com/problems/design-circular-queue/submissions/2214167190/

#include <bits/stdc++.h>
using namespace std;
class MyCircularQueue {
    vector<int> data;
    int front , rear , size;
public:
    MyCircularQueue(int k) : data(k+1),front(0),rear(0),size(k+1)  {}
    
    bool enQueue(int value) {
        if(isFull()) return false;
        data[rear] = value;
        rear = (rear + 1)% size;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        front = (front + 1) % size;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return data[front];
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return data[(rear - 1 + size) % size];
    }
    
    bool isEmpty() {
        return front == rear;
        
    }
    
    bool isFull() {
        return (rear + 1) % size == front;
    }
};