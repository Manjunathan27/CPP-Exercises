#include <iostream>
using namespace std;

int main(){
    int durations[5];
    int target;
    int count = 0;
    cout<<"Enter the five duriations : ";
    for(int i=0; i<5; i++){
        cin>>*(durations + i);
    }
    cout<<"Enter the target : ";
    cin>>target;

     for(int i=0; i<5; i++){
        if(*(durations+i) >= target){
            count++;
        }
    }
    cout<<count;
    return 0;
}