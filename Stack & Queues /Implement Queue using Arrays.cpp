class ArrayQueue {
    int fr , r;
    int q[1000];
public:

    ArrayQueue() {
        fr = -1;
        r = -1;
    }
    
    void push(int x) {
        if(r == -1)
        fr = 0;
        r++;
        q[r] = x;
    }
    
    int pop() {
        if(fr == -1)
        return -1;
        if(fr == r)
        {
            int dl = q[fr];
            q[fr] = -1;
            fr = -1;
            r = -1;
            return dl;
        }
        int dlt = q[fr];
        q[fr] = -1;
        fr++;
        return dlt;
        
    }
    
    int peek() {
    
    if(fr == -1)
    return -1;
    return q[fr];
    }
    
    bool isEmpty() {
  return fr == -1;
    }
};
