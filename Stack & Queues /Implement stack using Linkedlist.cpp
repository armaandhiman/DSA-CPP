class Node
{
    public:
    int val;
    Node * next;

    public:
    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};

class LinkedListStack {

    Node * head;
public:
    LinkedListStack() {
        head = nullptr;
    }
    
    void push(int x) {
       Node * newNode = new Node(x);
       if(head == nullptr)
       head = newNode;
       else{
       newNode->next = head;
       head = newNode;}
    }
    
    int pop() {
  if(head == nullptr)
  return -1;

  int dlt = head->val;
  Node * dl = head;
  head = head->next;
  delete dl;
  return dlt;
    }
    
    int top() {
    if(head == nullptr)
    return -1;
   return head->val;
    }
    bool isEmpty() {
       return head == nullptr;
    }
};
