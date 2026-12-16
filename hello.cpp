#include<iostream>
using namespace std;
class stack{
    int *arr;
    int size;
    int top;
    public:
    stack(int n){
        size=n;
        arr=new int[size];
        top=-1;
    }
    bool isempty(){
        return (top==-1);
    }
    bool isfull(){
        return (top==size-1);
    }
    void push(int x){
        if (isfull()){
            cout<<"stack overflowed";
        }
        else{
            top++;
            arr[top]=x;

        }
    }
    void pop(){
        if (isempty()){
            cout<<"stack underflow";
        }
        else{
            cout<<"element deleted "<<arr[top];
            top--;
        }
    }
    void peek(){
        cout<<arr[top];
    }
    void display(){
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<" ";
        }
    }
};
int main(){
    stack s(5);
    int choice,value;
    do{
        
    }



}