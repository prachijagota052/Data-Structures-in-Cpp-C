#include<iostream>
using namespace std;

struct node{
    string data;
    struct node* next;
};

struct node* createnode(string data){
    struct node* newnode= new node;
    if(newnode==NULL)
    {
        cout<<"memory allocation failed";
        return NULL;
    }
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
}

void display(struct node* head)
{
    struct node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}

struct node* insert_last(string data,struct node* head)
{
    struct node* newnode=createnode(data);
    struct node* temp=head;
    if(head==NULL)
    {
        head=newnode;
        return head;
    }
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
}
struct node* insert_beg(string data,struct node* head)
{
    struct node* newnode=createnode(data);
    struct node* temp=head;
    if(head==NULL)
    {
        head=newnode;
        return head;
    }
    newnode->next=head;
    head=newnode;
    return head;
}
struct node* insert_random(string data,struct node* head,int index)
{
    if(index<0)
    {
        cout<<"invalid index";
        return head;
    }
    if(index==0)
    {
        return insert_beg(data,head);
    }
    int ind=0;
    struct node* newnode=createnode(data);
    struct node* temp=head,*temp2;
    while(ind<index-1 && temp!=NULL)
    {
        temp=temp->next;
        ind++;
    }
    if(temp==NULL)
    {
        cout<<"out of range";
        return head;
    }
    temp2=temp->next;
    temp->next=newnode;
    newnode->next=temp2;
    return head;
}

struct node* delete_beg(struct node* head)
{
    head=head->next;
    return head;
}

struct node* delete_last(node** head)
{
    node* temp=*head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    return *head;
}

struct node* delete_random(struct node* head,int index)
{
    if(index<0)
    {
        cout<<"invalid index";
        return head;
    }
    if(index==0)
    {
        return delete_beg(head);
    }
    int ind=0;
    struct node* temp=head,*temp2;
    while(ind<index-1 && temp->next!=NULL)
    {
        temp=temp->next;
        ind++;
    }
    if(temp==NULL)
    {
        cout<<"out of range";
        return head;
    }
    temp2=temp->next->next;
    temp->next=temp2;
    return head;
    
}

struct node* reverse(struct node* head)
{
    struct node* prev=NULL;
    struct node* current=head;
    struct node* next= NULL;
    while(current!=NULL)
    {
        next= current->next;
        current->next=prev;
        prev=current;
        current=next;
        
    }
    head=prev;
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
                delete_last(&head);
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
            //     // break;

            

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
