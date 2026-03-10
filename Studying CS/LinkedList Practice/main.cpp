#include "Node.hpp"
#include <iostream>

int main(){
    //hardcoded Nodes
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    
    Node* temp = head;
    head -> printNode_order(temp);
    std::cout << "--------------------------------\n";
    
    /*adding Nodes:
    the 'head' ptr in main() is now a new memory address, as addNodeFront() returns a new node.*/
    head = head -> addNodeFront(head,0);
    //of course, redefine temp to head
    temp = head;
    
    head -> printNode_order(temp);
    std::cout << "--------------------------------\n";
    //trying out recursive printing(faster?)
    head -> printNodeRecursive(temp);
}   