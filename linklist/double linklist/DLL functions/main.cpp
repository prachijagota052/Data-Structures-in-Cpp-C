#include<iostream>
using namespace std;

struct node{
    string data;
    node* next;
    node* prev;
};
node* createnode(string data)
{
    node* newnode=new node;
    newnode->data=data;
    newnode->next=newnode->prev=NULL;
    return newnode;
}
void display(node* head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

node* insert_beg(string data,node* head)
{
    node* newnode=createnode(data);
    if(!head)
    {
        return newnode;
    }
    newnode->next=head;
    newnode->prev=NULL;
    head->prev=newnode;
    head=newnode;
    return head;
}

node* insert_last(string data,node* head)
{
    node* newnode=createnode(data);
    if(!head)
    {
        return newnode;
    }
    node* temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
    return head;
}

node* insert_random(string data,node* head,int index)
{
    if(index==0)
    {
        return insert_beg(data,head);
    }
    int ind=0;
    node* newnode=createnode(data);
    node* temp=head,* temp2;
    while(ind<index-1 && temp!=NULL)
    {
        temp=temp->next;
        ind++;
    }
    if(!temp)
    {
        cout<<"not valid";
        return NULL;
    }
    temp2=temp->next;
    temp->next=newnode;
    newnode->prev=temp;
    newnode->next=temp2;
    temp2->prev=newnode;
    return head;
}

node* delete_beg(node* head)
{
    head=head->next;
    head->prev=NULL;
    return head;
}
node* delete_last(node* head)
{
    node* temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    return head;
}

node* delete_random(node* head,int index)
{
    if(index==0)
    {
        return delete_beg(head);
    }
    int ind=0;
    node* temp=head,* temp2;
    while(ind<index-1 && temp->next!=NULL)
    {
        temp=temp->next;
        ind++;
    }
    if(!temp)
    {
        cout<<"not valid";
        return NULL;
    }
    temp2=temp->next->next;
    temp2->prev=temp;
    temp->next=temp2;
    return head;
}

node* reverse(node* head)
{
    if(head==NULL)
    {
        return NULL;
    }
    node* temp=NULL;
    node* current=head;
    while(current!=NULL)
    {
        temp=current->prev;
        current->prev=current->next;
        current->next=temp;
        current=current->prev;
    }
    if(temp!=NULL)
    {
        head=temp->prev;
    }
    return head;
}

int main()
{
    struct node* head = nullptr;
    int choice, pos;
    string value;
    head=insert_last("happy",head);
    head=insert_last("birthday",head);
    head=insert_last("to",head);
    
     do {
        cout << "\n=========== LINKED LIST MENU ===========\n"
             << "1. Insert in beginning\n"
             << "2. Insert at last\n"
             << "3. Insert at any random location\n"
             << "4. Delete from Beginning\n"
             << "5. Delete from last\n"
             << "6. Delete node after specified location\n"
             << "7. Reverse linked list\n"
             << "8. Concatenate linked lists\n"
             << "9. Display\n"
             << "10. Exit\n"
             << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter string to insert: ";
                cin >> value;
                head=insert_beg(value,head);
                break;

            case 2:
                cout << "Enter string to insert: ";
                cin >> value;
                head=insert_last(value,head);
                break;

            case 3:
                cout << "Enter string: ";
                cin >>value;
                cout<<"index : ";
                cin>>pos;
                head=insert_random(value,head, pos);
                break;
            
            case 4:
                head=delete_beg(head);
                break;

            case 5:
                head=delete_last(head);
                break;

            case 6:
                cout << "Enter position after which node is to be deleted: ";
                cin >> pos;
                head=delete_random(head, pos);
                break;

            case 7:
                head=reverse(head);
                break;

            // case 8:
            //     cout << "Enter elements for 2nd list (type END to stop):\n";
            //     while (true) {
            //         cin >> value;
            //         if (value == "END") break;
            //         insertAtEnd(head2, value);
            //     }
            //     concatenate(head, head2);
            //     break;

            

            case 10:
                cout << "Exiting...\n";
                break;
            
            case 9:
                display(head);
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 10);
    return 0;
}