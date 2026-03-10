#pragma once

class Node{
    public:
    int data; //data part of the node
    Node* next; //address part of the node
    
    Node(int new_data)//constructor
    {
        data = new_data; //provide the data upon construction
        next = nullptr; //assign nullptr to address for now
    }

    void printNode_order(Node* temp);
    void printNodeRecursive(Node* temp);
    Node* addNodeFront(Node* head, int x);
    
};