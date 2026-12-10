#include <iostream>
using namespace std;

int main(){
    int ids[5] = { 101, 102, 103, 104, 105};
    int index = 2;

    cout<<"Before Delete : "<<endl;
    for(int i=0; i<5; i++){
        cout<<ids[i]<<" ";
    }

    for(int i=index; i<5; i++){
        ids[i] = ids[i+1];
    }

     cout<<"\nAfter Delete : "<<endl;
     for(int i=0; i<4; i++){
        cout<<ids[i]<<" ";
    }
    return 0;
}