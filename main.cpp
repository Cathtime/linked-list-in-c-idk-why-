#include <iostream>

// Linked list node YAYAYAYAYAYH
// requires current node and next
// (we also obviously need head and tail but uhhhh we do that when we init I think



template <typename T>
struct Node {
    T data;
    Node<T>* next;


    // constructor overloading 
    Node(T data, Node<T>* next) {
        this->data = data;
        this->next = next;
    }


    Node(Node<T>* next) {
        this->next = next;
    }
};

template <typename T>
struct LinkedList {
    Node<T>* head = nullptr;

    bool checkHead() {
        if (head == nullptr) {
            
            std::cout << "IT POINTS TO NOTHING AAAAAAAAAA \n";
            return false; 
        }

        std::cout << "IT POINTS IT POINTS AAAAAAAAAAA \n";

        return true;
    }


    LinkedList() {
        if (!checkHead()) {
            head = new Node<T>{nullptr};
        }
    }

    LinkedList(T data) {
        if (!checkHead()) {
            head = new Node<T>{data, nullptr};
        }
    }

    void traverse() {
        Node<T>* temp = head;

        while (temp != nullptr) {

            std::cout << temp->data << std::endl;
            temp = temp->next;
        }

        delete temp; 
    }


    // when we add
    // if head is empty without value then put there
    // idk how else to check yet so 0 will do

    // 
    void add(T data) {
        if (!checkHead()) { return; } // okay so check if the head is not null (if null return false)
        // TRAVERSAL TIME YAAAAAAAAAAAAAAAAAAAY (kms)
        
        Node<T>* temp = head; // create new node pointer and make it point to head

        // use this pointer to traverse until we hit the end (the tail)
        while (temp->next != nullptr) {
            temp = temp->next; // set temp to the next pointer so we can keep going
            // we will be stopped on the last node since the last node's next pointer will point to nothing
        }

        temp->next = new Node<T>{data,nullptr}; // give our last node's next something to point to (our new node with data)
    }

    // this might fuck me over so badly help

    // okay my plan is to first check if the data passed matches the data from one of the notes
    // after that we have to make that node cease to exist without creating a memory leak

    // I was thinking we check if node->next->data matches
    // if it does we hold the address to node->next->next then delete node->next
    // set node->next = to the address of node->next->next

    // okay new strat
    // we need this to also account for the first node
    // maybe we can make it so we find if the backptr stays nullptr 
    // from there we can determine whether we're in the head or not
    void remove(T data) {
        // temp node

        Node<T>* temp = head;

        Node<T>* backptr = nullptr;

        while(temp != nullptr) {
            if(temp->data != data) {
                backptr = temp;

                temp = temp->next;
                continue;
            } 
            else {
         
                break;
            }
        }

        // if we go past head
        // backptr is prev
        // temp is current

        // if we dont go past head
        // backptr is nullptr
        // temp is head 

        // so we should compare backptr to nullptr
        // if true then that means we're dealing with the head
        if (backptr != nullptr) {
            backptr->next = temp->next;
            delete temp;
        }
        else {
            head = temp->next;
            delete temp;
        }
    }
};


int main(int argc, char* argv[]) {
    int number{1};

    std::cout << "Hi \n";

    LinkedList<int> list{1};

    list.add(2);
    list.add(3);
    list.add(4);

    std::cout << "Completed list \n";

    list.traverse();

    list.remove(1);

    std::cout << "Removed 1 \n";

    list.traverse();

    list.remove(4);

    std::cout << "Removed 4 \n";

    list.traverse();

    list.remove(2);

    std::cout << "removed 2 \n";

    list.traverse();
}