#include <iostream>
using namespace std;

int main(){
    int *ptr  = NULL;
    int seat;
    cout<<"Enter the Seat : ";
    cin>>seat;

    if(seat>0){
        ptr = &seat;
    }

    if(ptr != NULL){
        cout<<*ptr;
    }else{
        cout<<"No seat";
    }
    return 0;
}