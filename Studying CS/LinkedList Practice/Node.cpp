#include "Node.hpp"
#include <iostream>

    void printNode_order(Node* temp){
        while (temp!= nullptr)
        {   std::cout << temp -> data;
            if (temp -> next != nullptr){
                std::cout << "->";
            }
            temp = temp-> next;
        }
        std::cout << "\n";
    }
    
    void printNodeRecursive(Node* temp){
        if (temp == nullptr){
            std::cout << std::endl;
            return;
        }
        std::cout << temp -> data;
        if (temp->next != nullptr){
             std::cout<< "->";
            printNodeRecursive(temp->next);
        }
    }
    
    Node* addNodeFront(Node* head, int x){
        Node* newnode = new Node(x);
        newnode->next = head;
        return newnode;
    }