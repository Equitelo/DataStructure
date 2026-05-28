#include "linkedList.h"

linkedList::linkedList()
{
    head = nullptr;
}

Node* linkedList::getHead()
{
    return head;
}

void linkedList::insert(int value)
{
    Node* newNode = new Node(value);

    if(head == nullptr)
    {
        head = newNode;
        return;
    }

    Node* current = head;

    while(current->next != nullptr)
    {
        current = current->next;
    }

    current->next = newNode;
}

void linkedList::remove(int value)
{
    if(this->head == nullptr)
    {
        return;
    }
    if(head->data == value)
    {
        Node* temp = this->head;
        this->head = head->next;
        delete temp;
        return;
    }
    Node* current = head;

    while(current->next != nullptr &&
           current->next->data != value)
    {
        current = current->next;
    }

    if(current->next == nullptr)
    {
        return;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
}

bool linkedList::search(int value)
{
    Node* current = this->head;

    while(current != nullptr)
    {
        if(current->data == value)
        {
            return true;
        }
        current = current->next;
    }
    return false;
}