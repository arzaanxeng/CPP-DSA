// Good Numbers

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(){

    int NUMBER = 1000;

    vector<int> GoodNumbersList = {1,2,3,4,5,9};

    queue<int> q;

    // Insert all single-digit numbers
    for(int n : GoodNumbersList){
        q.push(n);
    }

    // Continue until there are no numbers left
    while(!q.empty()){

        // Extract the first number
        int current = q.front();
        q.pop();

        // Print the current good number
        cout << current << " ";

        // Append every allowed digit
        for(int n : GoodNumbersList){

            int newNum = current * 10 + n;

            // Only generate numbers within the limit
            if(newNum <= NUMBER){
                q.push(newNum);
            }
        }
    }

    return 0;
}
