// Singly Linked List


//header files
#include<iostream>
using namespace std;

class Node{       //Node class
    public:
        //attributes
        int data;
        Node *next;
        //constructor
        Node(int data){
            this->data=data;
            this->next=nullptr;
        }
};

class LinkedList{         //LinkedList class
    public:
        //attributes
        Node *Head;
        int count=0;

        LinkedList(){          //constructor
            this->Head=nullptr;
        }
        bool isEmpty(){        //function to check empty or not
            if(Head==nullptr){
                return true;
            }
            else{
                return false;
            }
        }
        void insertAtBeginning(int data){          //insertion at beginning operation
            Node *n=new Node(data);

            n->next=Head;
            Head=n;
            count++;
                        
            cout<<endl<<"ELEMENT INSERTED"<<endl<<endl;
        }
        void search(int value){           //search operation
            int position=0;
            bool found=false;
            Node *ptr=NULL;
            ptr=Head;

            while(ptr!=nullptr){
                position++;
                if(ptr->data==value){
                    cout<<endl<<"VALUE "<<value<<" IS AT "<<position<<" POSITION"<<endl<<endl;
                    found=true;
                }
                ptr=ptr->next;
            }

            if(!found){
                cout<<endl<<"VALUE "<<value<<" IS NOT IN LINKED LIST"<<endl<<endl;
            }
        }
        void deleteNode(int value){         //deletion operation
            int position=0;
            Node *current=Head;
            Node *prev=NULL;
            bool found=false;

            while(current!=NULL){
                position++;
                if(current->data==value){
                    if(position==1){
                        Head=current->next;
                    }
                    else{
                        prev->next=current->next;
                    }
                    delete current;
                    current=nullptr;

                    found=true;
                    count--;
                    cout<<endl<<"NODE WITH "<<value<<" VALUE IS DELETED"<<endl<<endl;

                    break;
                }
                prev=current;
                current=current->next;
            }

            if(!found){
                cout<<endl<<"NODE WITH "<<value<<" VALUE IS NOT FOUND IN LINKED LIST"<<endl<<endl;
            }
        }
        void reverse(){        //reverse operation
            Node *ptr=Head;
            cout<<endl<<"LINKED LIST : ";
            while(ptr!=NULL){
                cout<<ptr->data<<" ";
                ptr=ptr->next;
            }
            cout<<endl;

            // - - - - - - - Code for Reverse Linked List and Store - - - - - - -
            Node *prev=nullptr, *current=Head, *next=nullptr;
            while(current!=nullptr){
                next=current->next;  //store next address
                current->next=prev;       //reverse the link
                prev=current;        //move the previous
                current=next;       //move the current
            }
            Head=prev;         //update head
            ptr=Head;

            cout<<endl<<"REVERSE LINKED LIST : ";
            while(ptr!=NULL){
                cout<<ptr->data<<" ";
                ptr=ptr->next;
            }

            // - - - - - - - Code for Reverse display - - - - - - -
            // ptr=Head;
            // cout<<endl<<"REVERSE LINKED LIST : ";
            // for(int i=1; i<=count; i++){
            //     for(int j=i; j<count; j++){
            //         ptr=ptr->next;
            //     }
            //     cout<<ptr->data<<" ";
            //     ptr=Head;
            // }

            cout<<endl<<endl;
        }
        void display(){           //dispay operation
            Node *ptr=Head;
            cout<<endl<<"LINKED LIST ELEMENTS : ";
            while(ptr!=NULL){
                cout<<ptr->data<<" ";
                ptr=ptr->next;
            }
            cout<<endl<<endl;
        }
        ~LinkedList() {            //destructor
            Node *current = Head;
            while (current != NULL) {
                Node *next = current->next;
                delete current;
                current = next;
            }
        }
};

//main function
int main(){    
    int choice,value,key;     //attributes
    LinkedList list;          //object

    //do while loop
    do{
        cout<<endl<<"----------------------------------- LINKED LIST OPERATIONS ----------------------------------"<<endl<<endl;
        cout<<"1. INSERT ELEMENT AT BEGINNING         2. SEARCH ELEMENT            3. DELETE NODE BY VALUE"<<endl;
        cout<<"4. REVERSE LINKED LIST                 5. DISPLAY LINKED LIST       6. EXIT"<<endl<<endl;
        cout<<"Enter your choice : ";
        cin>>choice;       //input choice

        switch(choice){           //switch case for menu
            case 1:{          //insert
                cout<<endl<<"------------------------------------- INSERT OPERATION --------------------------------------"<<endl<<endl;
                cout<<"Enter the element : ";
                cin>>value;
                list.insertAtBeginning(value);
                cout<<"---------------------------------------------------------------------------------------------"<<endl<<endl;
                break;
            }
            case 2:{          //search
                cout<<endl<<"------------------------------------- SEARCH OPERATION --------------------------------------"<<endl;
            
                if(!list.isEmpty()){         //list is not empty
                    cout<<endl<<"Enter the Value : ";
                    cin>>value;
                
                    list.search(value);
                }
                else{
                    cout<<endl<<"LINKED LIST IS EMPTY"<<endl<<endl;
                }
                cout<<"---------------------------------------------------------------------------------------------"<<endl<<endl;
                break;
            }
            case 3:{          //delete
                cout<<endl<<"------------------------------------- DELETE OPERATION --------------------------------------"<<endl;
                if(!list.isEmpty()){         //list is not empty
                    cout<<endl<<"Enter the value you want to delete : ";
                    cin>>value;
                    list.deleteNode(value);
                }
                else{
                    cout<<endl<<"LINKED LIST IS EMPTY"<<endl<<endl;
                }
                cout<<"---------------------------------------------------------------------------------------------"<<endl<<endl;
                break;
            }
            case 4:{          //reverse
                cout<<endl<<"------------------------------------- REVERSE OPERATION -------------------------------------"<<endl;
                if(!list.isEmpty()){         //list is not empty
                    list.reverse();
                }
                else{
                    cout<<endl<<"LINKED LIST IS EMPTY"<<endl<<endl;
                }
                cout<<"---------------------------------------------------------------------------------------------"<<endl<<endl;
                break;
            }
            case 5:{          //display
                cout<<endl<<"------------------------------------- DISPLAY OPERATION -------------------------------------"<<endl;
                if(!list.isEmpty()){         //list is not empty
                    list.display();
                }
                else{
                    cout<<endl<<"LINKED LIST IS EMPTY"<<endl<<endl;
                }
                cout<<"---------------------------------------------------------------------------------------------"<<endl<<endl;
                break;
            }
            case 6:{              //exit case
                cout<<endl<<"----------------------------------------- THANK YOU -----------------------------------------"<<endl;
                break;
            }
            default:{            //default case
                cout<<endl<<"INVALID CHOICE"<<endl;
                break;
            }
        }
    }
    while(choice!=6);

    return 0;
}
