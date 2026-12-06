#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include<stack>
using namespace std;

stack<int> stk1;
stack<int> stk2;

void shiftStacks() {
    if (stk2.empty()) {
        while (!stk1.empty()) {
            stk2.push(stk1.top());
            stk1.pop();
        }
    }
}

void enqueue(int elem){
    stk1.push(elem);
}

void dequeue(){
    shiftStacks();
    if(!stk2.empty())stk2.pop();
}

void printElem(){
    shiftStacks();
    if(!stk2.empty()){
        cout << stk2.top() << endl;
    }
}


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int q;
    cin >> q;
    
    for(int i=0; i<q; i++){
        int query;
        cin >> query;
        if(query==1){
            int elem;
            cin >> elem;
            enqueue(elem);
        }else if(query==2){
            dequeue();
        }else if(query==3){
            printElem();
        }else{
            continue;
        }
    }
    return 0;
}
