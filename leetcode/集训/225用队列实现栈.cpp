// https://leetcode.cn/problems/implement-stack-using-queues/

class MyStack {
public:
    MyStack() = default;

    void push(int x) {
        if (IsUseQ1) {
            q1.push(x);
        } else {
            q2.push(x);
        }
    }

    int pop() {
        int ret = -1;
        if (IsUseQ1) {
            while (q1.size() != 1) {
                q2.push(q1.front());
                q1.pop();
            }
            IsUseQ1 = false;
            ret = q1.front();
            q1.pop();
        } else {
            while (q2.size() != 1) {
                q1.push(q2.front());
                q2.pop();
            }
            IsUseQ1 = true;
            ret = q2.front();
            q2.pop();
        }
        return ret;
    }

    int top() 
    {
        int ret = -1;
        if (IsUseQ1) {
            while (q1.size() != 1) {
                q2.push(q1.front());
                q1.pop();
            }
            IsUseQ1 = false;
            ret = q1.front();
            q2.push(ret);
            q1.pop();
        } else {
            while (q2.size() != 1) {
                q1.push(q2.front());
                q2.pop();
            }
            IsUseQ1 = true;
            ret = q2.front();
            q1.push(ret);
            q2.pop();
        }
        return ret;
    }

    bool empty() 
    {
        if(IsUseQ1){
            return q1.empty();
        }else{
            return q2.empty();
        }
    }

private:
    std::queue<int> q1;
    std::queue<int> q2;
    bool IsUseQ1 = true;
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */