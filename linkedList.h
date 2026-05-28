#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include "node.h"

class linkedList{
private:
    Node* head;
public:
    linkedList();

    void insert(int value);
    void remove(int value);
    bool search(int value);
    Node* getHead();
};

#endif // LINKEDLIST_H
