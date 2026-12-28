#include<iostream>
using namespace std;

const int MAX_SIZE = 1e6;
class Queue{
    public:
    int arr[MAX_SIZE];
    int s = -1 , e = -1;
    int size = 0;

    void push(int x){
        if( size == MAX_SIZE ) return;

        if(empty()){
            s = 0;
            e = 0;
            arr[e] = x;
        }
        else{
            e = (e+1)%MAX_SIZE;
            arr[e] = x;
        }
        size++;
    }

    void pop(){
        if( empty() ) return;
        s = (s+1)%MAX_SIZE;
        if(size == 0){
            s = -1;
            e = -1;
        }
        size--;
    }

    int front(){
        return empty()? -1 :arr[s];
    }

    int back(){
        return empty()? -1 :arr[e];
    }

    bool empty(){
        return size == 0;
    }
};