#include<iostream>
using namespace std;
// class student{
//     private:
//     string name;
//     int marks;
//     public:
//     student *setname(string name){
//         this->name=name;
//         return this;
//     }
//     student *setmarks(int marks){
//         this->marks=marks;
//         return this;
//     }
//     void display(){
//         cout<<"name:"<<name<<endl;
//         cout<<"marks:"<<marks<<endl;
//     }
// };
// int main(){
//     student s;
//     s.setname("rahul")->setmarks(85)->display();
//     return 0;
// }

class Node{
   public:
   int data;
   Node* next;

   Node(int value){
    this->data = value;
    this->next = nullptr;
   }
};
int main(){
    Node*first = nullptr;

    int choice, value;
    do{
        cout<<"\n... Linked List Menu ...\n";
        cout<<"\n1. Create Node";
        cout<<"\n2. Display List";
        cout<<"\n3. Delete Node";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";

        cin>>choice;
        switch(choice){
            case 1:
            {
                cout<<"Enter value: ";
                cin>>value;

                Node* newNode = new Node(value);
                if(first == nullptr){
                    first = newNode;
                }
                else{
                    Node* current = first;
                    while(current->next != nullptr){
                        current = current->next;
                    }
                    current->next = newNode;
                }
                cout<<"Node created successfully.\n";
                break;
            }
            case 2:
            {
                if(first == nullptr){
                    cout<<"List is empty.\n";
                }
                else{
                    Node* current = first;
                    cout<<"List: ";
                    while(current != nullptr){
                        cout<<current->data;
                        if(current->next != nullptr){
                            cout<<" -> ";
                        }
                        current = current->next;
                    }
                    cout<<"\n";
                }
                break;
            }
            case 3:
            {
                if(first == nullptr){
                    cout<<"List is empty.\n";
                    break;
                }

                cout<<"Enter value to delete: ";
                cin>>value;

                Node* current = first;
                Node* previous = nullptr;
                while(current != nullptr && current->data != value){
                    previous = current;
                    current = current->next;
                }

                if(current == nullptr){
                    cout<<"Value not found.\n";
                }
                else{
                    if(previous == nullptr){
                        first = current->next;
                    }
                    else{
                        previous->next = current->next;
                    }
                    delete current;
                    cout<<"Node deleted successfully.\n";
                }
                break;
            }
            case 4:
                cout<<"Exiting program.\n";
                break;
            default:
                cout<<"Invalid choice.\n";
        }
    }while(choice != 4);

    while(first != nullptr){
        Node* current = first;
        first = first->next;
        delete current;
    }

    return 0;

}