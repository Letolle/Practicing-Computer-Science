#include <print>
#include <iostream>

class ListNode{
    public:
    int val;
    ListNode* next;
    
    ListNode(){
        val = 0;
        next = nullptr;
    }
    ListNode(int x){
        val = x;
        next = nullptr;
    }
    ListNode(int x, ListNode* y){
        val = x;
        next = y;
    }
    
    ~ListNode() = default;
};
void printNodes(const ListNode* temp){
    if(temp == nullptr){
        std::cout << "Nothing to print!\n";
        return;
    }
    else if(temp->next == nullptr){
        std::cout << temp->val << "\n";
        return;
    }
    else{
        std::cout << temp->val << " ";
        printNodes(temp->next);
    }
}
void printlog(bool add, int data, int order){
    char suffix[2];
    if (order==1){
        suffix[0] = 's';
        suffix[1] = 't';
    }
    else if (order== 2){
        suffix[0] = 'n';
        suffix[1] = 'd';
    }
    else if(order==3){
        suffix[0] = 'r';
        suffix[1] = 'd';
    }
    else{
        suffix[0] = 't';
        suffix[1] = 'h';
    }
    
    if(add&&data!=0){
        std::cout << "Adding " << data << " to "<< order << suffix[0] << suffix[1] << " order of the list\n";
    }
    else if (!add&&data!=0){
        std::cout << "Deleting " << data << " from the "<< order << suffix[0] << suffix[1] <<" order of the list\n";
    }
    else if (data==0){
        std::cout << "Could not detect data from the list\n";
    }
}
ListNode* createLinkedList(int array[], int size){
    if (size==0){
        std::cout<<"cannot make size 0\n";
        return;
    }
    
    ListNode* temp = new ListNode(array[0]); //create first Node
    ListNode* head = temp; //temp and head now points to the same address
    
    for(int i =1; i<size; ++i){
        temp -> next = new ListNode(array[i]); //repeat creation of node
        temp = temp -> next;
    }
    //return the inital address(saved in head)
    return head;
}
void addNode(ListNode* &head, int data, int order){
    ListNode* curr = head;
    
    if(order == 1){
        printlog(true, data, 1);
        ListNode* newNode = new ListNode(data);
        newNode-> next = head;
        head = newNode;
        return;
    }
    
    for(int i=1;i<order;i++){
        if (i==order-1){
            printlog(true, data, order);
            ListNode* newNode = new ListNode(data);
            newNode->next = curr->next;
            curr->next = newNode;
            return;
        }
        curr = curr->next;
    }
}
void removeNode(ListNode* &head, int data){
    ListNode* temp = head;
    int count =1;
    
    if(head==nullptr){
        std::cout << "Invalid List!\n";
        return;
    }
    
    if(temp->val == data){
        printlog(false, data, count);
        head = temp->next;
        delete temp;
        return;
    }
    
    while(temp->next != nullptr){
        ++count;
        if (temp->next->val == data){
            printlog(false, data, count);
            ListNode* del = temp->next;
            temp->next = temp->next->next;
            delete del;
            return;
        }
        temp = temp->next;
    }
    printlog(false, 0, 0);
    return;
}
void destroyList(ListNode* head){
    std::cout<<"deconstructing node\n";
    while(head!=nullptr){
        ListNode* curr = head;
        head = head->next;
        delete curr;
    }
    delete head;
}

int main()
{
    //The array of data to use
    int array1[] = {1,2,4,5};
    int size = sizeof(array1) / sizeof(array1[0]);
    
    //implement arry to node: creating node with arrays!
    ListNode* head = createLinkedList(array1, size); //returns the address for the node head to point to
    printNodes(head);
    
    //adding nodes as nth node in the link
    addNode(head, 3, 3);
    printNodes(head);
    
    //removing certain data from the link
    removeNode(head, 4);
    printNodes(head);
    
    //remove head node
    removeNode(head, 1);
    printNodes(head);
    
    //delete ListNode
    destroyList(head);
    printNodes(head);
    
    return 0;
}