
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

class LinkedListQueue {

 Node * fr;
 Node * r;
public:
    LinkedListQueue() {
        fr = nullptr;
        r = nullptr;
    }
    
    void push(int x) {
        Node * newNode = new Node(x);
       if(r==nullptr)
       fr = newNode;
       else
       r->next = newNode;
       r = newNode;
    }
    
    int pop() {
  if(fr == nullptr)
  return -1;
  if(fr == r)
{
    int dl = fr->val;
    fr = r = nullptr;
    return dl;
}

int dlt = fr->val;
Node * Dl = fr;
fr = fr->next;
delete Dl;
return dlt;
    }
    
    int peek() {
    if(fr == nullptr)
    return -1;
    return fr->val;
    }
    
    bool isEmpty() {
  return r == nullptr;
    }
};
