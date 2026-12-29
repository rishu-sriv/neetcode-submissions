class MinStack {
    int topI;
    int st[100];
public:
    MinStack() {
       topI=-1;
    }
    void push(int val) {
        if(topI==99) return ;
        topI=topI+1;
        st[topI]=val;
    }
    void pop() {
     if(topI==-1) return ;
     topI=topI-1;
        
    }
    int top() {
     if(topI==-1) return -1;
     return st[topI];   
    }
    int getMin() {
        if(topI==-1) return -1;
        int min=st[0];
        for(int i=1;i<=topI;i++){
            if(st[i]<min) min=st[i];
        }
        return min;

    }
};
