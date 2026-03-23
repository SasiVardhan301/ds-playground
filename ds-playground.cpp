#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void arraydemo(){
    int action;
    int arr[100], i = 0;
    while(true){
        cout << "1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter your choice: ";
        cin >> action;
        switch(action){
            case 1:
                cout << "Enter element to insert: ";
                cin >> arr[i++];
                break;
            case 2: 
                cout << "Enter index to delete: ";
                int index;
                cin >> index;
                if(index < i) {
                    for(int j = index; j < i-1; j++) {
                        arr[j] = arr[j+1];
                    }
                    i--;
                } else {
                    cout << "Invalid index\n";
                } 
                break;
            case 3: 
                cout << "Array elements: ";
                for(int j = 0; j < i; j++) {
                    cout << arr[j] << " ";
                }
                cout << endl;
            break;
            case 4: 
                return; 
                break;
            default: cout << "Invalid choice\n";
        }
    }
}
void vectordemo(){
    vector<int> v;
    int action;
    while(true){
        cout << "1. Insert at end\n2. Insert at position\n3. Delete from end\n4. Delete from position\n5. Display\n6. Exit\nEnter your choice: ";
        cin >> action;
        switch(action){
            case 1:
                int element;
                cout << "Enter element to insert: ";
                cin >> element;
                v.push_back(element);
                break;
            case 2:
                cout << "Enter position and element: ";
                int pos, elem;
                cin >> pos >> elem;
                v.insert(v.begin() + pos, elem);
                break;
            case 3:
                v.pop_back();
                break;
            case 4:
                cout << "Enter position to delete: ";
                int dpos;
                cin >> dpos;
                v.erase(v.begin() + dpos);
                break;
            case 5:
                cout << "Vector elements: ";
                for(int i = 0; i < v.size(); i++) {
                    cout << v[i] << " ";
                }
                cout << endl;
                break;
            case 6:
                return;
            default:
                cout << "Invalid choice\n";
        }
    }
}
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
void displaysll(struct Node* head){
    Node* temp = (Node*)malloc(sizeof(Node));
    temp = head;
    while(temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
};
void singlelinkedlistdemo(){
    Node* head = nullptr;
    int action;
    while(true){
        cout << "1. Insert at end\n2. Insert at position\n3. Delete from end\n4. Delete from position\n5. Display\n6. Exit\nEnter your choice: ";
        cin >> action;
        switch(action){
            case 1:
                int element;
                cout << "Enter element to insert: ";
                cin >> element;
                if(!head) {
                    head = new Node(element);
                } else {
                    Node* temp = head;
                    while(temp->next) temp = temp->next;
                    temp->next = new Node(element);
                }
                break;
            case 2:
                cout << "Enter position and element: ";
                int pos, elem;
                cin >> pos >> elem;
                if(pos == 0) {
                    Node* newNode = new Node(elem);
                    newNode->next = head;
                    head = newNode;
                } else {
                    Node* temp = head;
                    for(int i = 0; i < pos-1 && temp; i++) temp = temp->next;
                    if(temp) {
                        Node* newNode = new Node(elem);
                        newNode->next = temp->next;
                        temp->next = newNode;
                    } else {
                        cout << "Invalid position\n";
                    }
                }
                break;
            case 3:
                if(!head) break;
                if(!head->next) {
                    delete head;
                    head = nullptr;
                } else {
                    Node* temp = head;
                    while(temp->next->next) temp = temp->next;
                    delete temp->next;
                    temp->next = nullptr;
                }
                break;
            case 4:
                cout << "Enter position to delete: ";
                int dpos;
                cin >> dpos;
                if(dpos == 0 && head) {
                    Node* toDelete = head;
                    head = head->next;
                    delete toDelete;
                } 
                else {
                    Node* temp = head;
                    for(int i = 0; i < dpos-1 && temp; i++) temp = temp->next;
                    if(temp && temp->next) {
                        Node* toDelete = temp->next;
                        temp->next = temp->next->next;
                        delete toDelete;
                    } 
                    else {
                        cout << "Invalid position\n";
                    }
                }
                break;
            case 5:
                cout << "Linked List elements: ";
                displaysll(head);
                cout << endl;
                
                break;
            case 6:
                return; 
                break;
            default: cout << "Invalid choice\n";
        }
    }
}
void displayStack(stack<int>& stk) {
    if (!stk.empty()) {
        int top = stk.top();
        stk.pop();
        displayStack(stk);
        cout << top << " ";
        stk.push(top);
    }
}

void stackdemo(){
    stack<int> s;
    int action;
    while(true){
        cout << "1. Push\n2. Pop\n3. Top\n4. Display\n5. Exit\nEnter your choice: ";
        cin >> action;
        switch(action){
            case 1:
                int element;
                cout << "Enter element to push: ";
                cin >> element;
                s.push(element);
                break;
            case 2:
                if(!s.empty()) s.pop();
                else cout << "Stack is empty\n";
                break;
            case 3:
                if(!s.empty()) cout << "Top element: " << s.top() << endl;
                else cout << "Stack is empty\n";
                break;
            case 4:
                
                cout << "Stack elements: ";
                displayStack(s);
                cout << endl;
                break;
            case 5:
                return; 
            default: cout << "Invalid choice\n";
        }
    }
}
// void queuedemo();
// void sortingdemo();
// void searchingdemo();
// void treedemo();

int main(){
    int choice;
    while(true){
        cout << "1. Array\n2. Vector\n3. Linked List\n4. Stack\n5. Queue\n6. Sorting\n7. Searching\n8. Tree\n9. Exit\nEnter your choice: ";
        cin >> choice;  
        switch(choice){
            case 1: arraydemo(); break;
            case 2: vectordemo(); break;
            case 3: singlelinkedlistdemo(); break;
            case 4: stackdemo(); break;
            // case 5: queuedemo(); break;
            // case 6: sortingdemo(); break;
            // case 7: searchingdemo(); break;
            // case 8: treedemo(); break;
            case 9: 
                cout << "Exiting...\n";
                return 0;
            default: cout << "Invalid choice\n";
        }
    }
     return 0;
}