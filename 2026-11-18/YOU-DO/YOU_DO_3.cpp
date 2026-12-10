#include <iostream>
using namespace std;

int main(){
    int *ptr  = NULL;
    int locker_number;
    cout<<"Enter the Locker Number : ";
    cin>>locker_number;

    if(locker_number>0){
        ptr = &locker_number;
    }

    if(ptr != NULL){
        cout<<*ptr;
    }else{
        cout<<"No locker";
    }
    return 0;
}