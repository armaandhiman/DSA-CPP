class ArrayStack {
     int Top;
     int st[1000];
public:

    ArrayStack() {
      Top = -1;
    }

    
    void push(int x) {
      Top++;
      st[Top] = x;
    }
    
    int pop() {
        if(Top == -1)
        return -1;
      int dlt = st[Top];
      st[Top] = 0;
      Top--;
      return dlt;
    }
    
    int top() {
        if(Top == -1)
        return -1;
        return st[Top];
    }

    
    bool isEmpty() {
        return Top == -1;
    }
};
