
// Data Structures Library
// Implements stack, queue, and linked lists using templates.

#include <iostream>
using namespace std;

// Node structure used by singly linked lists.
#pragma pack(1)
template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};


// Node structure used by doubly linked lists.
#pragma pack(1)
template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};


// Stack follows the LIFO (Last In, First Out) principle.
template <class T>
class Stack
{
    public:
        int iCount;
        struct Snode<T> *first;

        Stack();
        void Push(T iNo);
        T Pop();
        void Display();
        int Count();
};


// Initializes an empty stack.
template <class T>
Stack<T>::Stack()
{
    cout<<"Stack Object Gets Created Successfully\n";

    this->iCount = 0;
    this->first = NULL;
}


// Adds an element to the top of the stack.
// InsertFirst
template <class T>
void Stack<T>::Push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// Removes and returns the top element of the stack.
// DeleteFirst
template <class T>
T Stack<T>::Pop()
{
    T iRet = T();
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is Empty\n";
        return T();
    }
    else
    {
        iRet = first->data;
        temp = first;

        first = first->next;

        delete temp;

        iCount--;

        return iRet;
    }
}

/**
 * @brief Displays all elements of the stack.
 */

// Displays all elements of the stack.
template <class T>
void Stack<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |"<<endl;
        temp = temp->next;
    }

    cout<<"|_____|\n\n";
}


// Returns the number of elements in the stack.
template <class T>
int Stack<T>::Count()
{
    return iCount;
}


// Queue follows the FIFO (First In, First Out) principle.
template <class T>
class Queue
{
    public :
        struct Snode<T> *first;
        int iCount;

        Queue();                     // Default Constructor 
        void Enqueue(T iNo);
        T Dequeue();
        void Display();
        int Count();
};


// Initializes an empty queue.
template <class T>
Queue<T> :: Queue()  
{
    cout<<"Queue Object gets created successfully\n";

    this->first = NULL;
    this->iCount = 0;
}                


// Adds an element at the rear of the queue.
template <class T>
void Queue<T> :: Enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn -> data = iNo;
    newn -> next = NULL;

    if(first == NULL)
    {
        first = newn;
    }

    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }

    iCount++;
}


// Removes and returns the front element of the queue.
template <class T>
T Queue<T> :: Dequeue()
{
    T iRet = T();
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return T();
    }

    else
    {
        iRet = first -> data;

        temp = first;

        first = first -> next;

        delete temp;

        iCount--;

        return iRet;
    }
}



// Displays all elements of the queue.
template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    cout<<"Elements of the Queue are :\n";

    temp = first;
    while(temp != NULL)
    {
        cout<<temp -> data<<"\n";
        temp = temp -> next;
    }

    cout<<"\n";
}


// Returns the number of elements in the queue.
template <class T>
int Queue<T> :: Count()
{
    return iCount;
}


// Singly linked list stores elements in nodes connected in one direction.
template <class T>
class SinglyLL
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        SinglyLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int pos);
        void DeleteAtPos(int pos);
};


// Initializes an empty singly linked list.
template <class T>
SinglyLL<T>::SinglyLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}


// Inserts a new element at the beginning of the list.
template <class T>
void SinglyLL<T>::InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;
    
    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;
}


// Inserts a new element at the end of the list.
template <class T>
void SinglyLL<T>::InsertLast(T no)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    newn = new struct Snode<T>;

    newn->data = no;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
}


// Deletes the first element of the list.
template <class T>
void SinglyLL<T>::DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;

        delete temp;
    }

    this->iCount--;
}


// Deletes the last element of the list.
template <class T>
void SinglyLL<T>::DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;

        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}


// Displays all elements of the list.
template <class T>
void SinglyLL<T>::Display()
{
    if(this->first == NULL)
    {
        return;
    }

    struct Snode<T> * temp = this->first;

    while(temp != NULL)
    {
        cout<<"[ "<< temp->data << " ] -> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

// Returns the number of elements in the list.
template <class T>
int SinglyLL<T>::Count()
{
    return iCount;
}


// Inserts an element at the specified position.
template <class T>
void SinglyLL<T>::InsertAtPos(T no, int pos)
{
    struct Snode<T> * newn = NULL;
    struct Snode<T> * temp = NULL;

    int i = 0;

    if(pos < 1 || pos > this->iCount + 1)
    {
        cout<< "Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == this->iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = no;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}



// Deletes the element at the specified position.
template <class T>
void SinglyLL<T>::DeleteAtPos(int pos)
{
    int i = 0;

    struct Snode<T> * temp = NULL;
    struct Snode<T> * target = NULL;

    if(this->first == NULL)
    {
        return;
    }
    
    if(pos < 1 || pos > this->iCount)
    {
        cout<<"Invalid position.\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        
        temp->next = temp->next->next;
        delete target;

        this->iCount--;
    }
}


// Singly circular linked list connects the last node back to the first node.
template <class T>
class SinglyCL
{
    private:
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;

    public:
        SinglyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
};


// Initializes an empty singly circular linked list.
template <class T>
SinglyCL<T> :: SinglyCL()
{
    cout<<"Inside Constructor of Singly Circular linked list\n";

    this -> first = NULL;
    this -> last = NULL;
    this -> iCount = 0;
}


// Inserts a new element at the beginning of the circular list.
template <class T>
void SinglyCL<T> :: InsertFirst(T no)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        newn -> next = first;
        first = newn;
    }

    last -> next = first;
    iCount++;
}


// Inserts a new element at the end of the circular list.
template <class T>
void SinglyCL<T> :: InsertLast(T no)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn -> data = no;
    newn -> next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        last -> next = newn;
        last = newn;
    }

    last -> next = first;
    iCount++;
}


// Deletes the first element of the circular list.
template <class T>
void SinglyCL<T> :: DeleteFirst()
{
    struct Snode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    
    else
    {
        temp = first;
        first = first -> next;
        delete temp;
    }

    if(last != NULL)
    {
        last -> next = first;
    }
    iCount--;
}


// Deletes the last element of the circular list.
template <class T>
void SinglyCL<T> :: DeleteLast()
{
    struct Snode<T> * temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }
    
    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;
    }

    if(last != NULL)
    {
        last -> next = first;
    }
    iCount--;
}


// Displays all elements of the circular list.
template <class T>
void SinglyCL<T> :: Display()
{
    struct Snode<T> * temp = NULL;
    cout<<"Elements of the Singly Circular Linked List are \n";

    if((first == NULL) && (last == NULL))
    {
        return;
    }

    temp = first;

    cout<<" -> ";
    do
    {
        cout<<"[ "<<temp -> data<<" ] -> ";
        temp = temp -> next;
    }while(temp != last -> next);

    cout<<"\n";
}

// Returns the number of elements in the circular list.
template <class T>
int SinglyCL<T> :: Count()
{
    return this->iCount;
}


// Inserts an element at the specified position.
template <class T>
void SinglyCL<T> :: InsertAtPos(T no, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    int iCnt = 0;

    if((iPos < 1) || (iPos > this->iCount+1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        this->InsertFirst(no);
    }

    else if(iPos == this->iCount+1)
    {
        this->InsertLast(no);
    }

    else
    {
        newn = new struct Snode<T>;

        newn -> data = no;
        newn -> next = NULL;

        temp = this->first;

        for(iCnt = 1; iCnt < iPos -1; iCnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next = newn;

        iCount++;
    }
}


// Deletes the element at the specified position.
template <class T>
void SinglyCL<T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;

    int iCnt = 0;

    if((iPos < 1) || (iPos > this->iCount))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        this->DeleteFirst();
    }

    else if(iPos == this->iCount)
    {
        this->DeleteLast();
    }

    else
    {
        temp = this->first;

        for(iCnt = 1; iCnt < iPos -1; iCnt++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = temp -> next -> next;
        delete target;

        iCount--;
    }
}

// Doubly linked list stores links to both the next and previous nodes.
template <class T>
class DoublyLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyLL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int Pos);
        void InsertAtPos(T no, int Pos);
};



// Initializes an empty doubly linked list.
template <class T>
DoublyLL<T> :: DoublyLL()
{
    cout<<"Inside Constructor of DoublyLL\n";

    this -> first = NULL;
    this -> last = NULL;
    this -> iCount = 0;
}

// Inserts a new element at the beginning of the list.
template <class T>
void DoublyLL<T> :: InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;


    newn = new struct Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL &&last == NULL)
    {
        first = newn;
        last = newn;
    }

    else
    {
        newn -> next = first;
        first -> prev = newn;

        first = newn;
    }

    iCount++;
}


// Inserts a new element at the end of the list.
template <class T>
void DoublyLL<T> :: InsertLast(T no)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }

    else
    {
        last -> next = newn;
        newn -> prev = last;
        last = newn;
    }

    iCount++;
}

// Deletes the first element of the list.
template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }

    else
    {
        first = first -> next;
        delete first -> prev;

        first -> prev = NULL;
    }
    iCount--;
}

// Deletes the last element of the list.
template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct Dnode<T> * temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }

    else
    {
        temp = first;

        while(temp -> next != last)
        {
            temp = temp -> next;
        }

        delete last;
        last = temp;

        last -> next = NULL;
    }

    iCount--;
}

// Displays all elements of the list.
template <class T>
void DoublyLL<T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> *temp = first;

    cout<<"NULL <=> ";

    while(temp != NULL)
    {
        cout<<"[ "<<temp -> data<<" ] <=> ";
        temp = temp -> next;
    }

    cout<<"NULL\n";
}

// Returns the number of elements in the list.
template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

// Deletes the element at the specified position.
template <class T>
void DoublyLL<T> :: DeleteAtPos(int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> *target = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }

    else if(pos == iCount)
    {
        DeleteLast();
    }

    else
    {
        temp = first;

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;
        temp -> next -> prev = temp;

        delete target;

        iCount--;
    }
}

// Inserts an element at the specified position.
template <class T>
void DoublyLL<T> :: InsertAtPos(T no, int pos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn = NULL;

    int i = 0;

    if(pos < 1 || pos > iCount+1)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }

    else if(pos == iCount+1)
    {
        InsertLast(no);
    }

    else
    {
        newn = new struct Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;  

        for(i = 1; i < pos-1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;

        temp -> next = newn;
        newn -> prev = temp;

        iCount++;
    }
}

// Doubly circular linked list connects the last and first nodes in both directions.
template <class T>
class DoublyCL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;
    
    public:
        DoublyCL();
        void InsertFirst(T no);
        void InsertLast(T no);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T no, int iPos);
        void DeleteAtPos(int iPos);
};


// Initializes an empty doubly circular linked list.
template <class T>
DoublyCL<T> :: DoublyCL()
{
    cout<<"Inside Constructor of Doubly Circular linked list\n";

    this -> first = NULL;
    this -> last = NULL;
    this -> iCount = 0;
}


// Inserts a new element at the beginning of the circular list.
template <class T>
void DoublyCL<T> ::  InsertFirst(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        newn -> next = first;
        first -> prev = newn;

        first = newn;
    }

    last -> next = first;
    first -> prev = last;

    iCount++;
}


// Inserts a new element at the end of the circular list.
template <class T>
void DoublyCL<T> :: InsertLast(T no)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn -> data = no;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }

    else
    {
        last -> next = newn;
        newn -> prev = last;

        last = newn;
    }

    last -> next = first;
    first -> prev = last;

    iCount++;
}


// Deletes the first element of the circular list.
template <class T>
void DoublyCL<T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }

    else
    {
        first = first -> next;
        delete first -> prev;

        first -> prev = last;
        last -> next = first;
    }

    iCount--;
}


// Deletes the last element of the circular list.
template <class T>
void DoublyCL<T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL))
    {
        return;
    }

    else if(first == last)
    {
        delete first;

        first = NULL;
        last = NULL;
    }

    else
    {
        last = last -> prev;
        delete last -> next;

        first -> prev = last;
        last -> next = first;
    }

    iCount--;
}


// Displays all elements of the circular list.
template <class T>
void DoublyCL<T> :: Display()
{
    cout<<"Elements of the Doubly Circular Linked list are\n";

    if((first == NULL) && (last == NULL))
    {
        return;
    }   

    struct Dnode<T> * temp = first;

    cout<<" <=> ";
    do
    {
        cout<<"[ "<<temp -> data<<" ] <=> ";
        temp = temp -> next;
    }while(temp != last -> next);

    cout<<"\n";
}


// Returns the number of elements in the circular list.
template <class T>
int DoublyCL<T> :: Count()
{
    return iCount;
}


// Inserts an element at the specified position.
template <class T>
void DoublyCL<T> :: InsertAtPos(T no, int iPos)
{
    struct Dnode<T> * temp = NULL;
    struct Dnode<T> * newn  = NULL;

    int iCnt = 0;

    if((iPos < 1) || (iPos > iCount+1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(no);
    }

    else if(iPos == iCount+1)
    {
        InsertLast(no);
    }

    else
    {
        newn = new struct Dnode<T>;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;

        for(iCnt = 1; iCnt < iPos - 1; iCnt++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;

        temp -> next = newn;
        newn -> prev = temp;

        iCount++;
    }
}


// Deletes the element at the specified position.
template <class T>
void DoublyCL<T> :: DeleteAtPos(int iPos)
{
    struct Dnode<T> * target = NULL;
    struct Dnode<T> * temp  = NULL;

    int iCnt = 0;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }

    else if(iPos == iCount)
    {
        DeleteLast();
    }

    else
    {
        temp = first;

        for(iCnt = 1; iCnt < iPos - 1; iCnt++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = target -> next;
        temp -> next -> prev = temp;

        delete target;

        iCount--;
    }
}

// Program execution starts here.
int main()
{


    return EXIT_SUCCESS;
}
