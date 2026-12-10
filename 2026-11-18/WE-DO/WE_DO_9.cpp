#include <iostream>
using namespace std;


int main(){
    int slots[6];
    int index_1,index_2;

    cout<<"Enter the six slots : ";
    for(int i=0; i<6; i++){
        cin>>*(slots + i);
    }

    cout<<"\nEnter the index 1 (0 to 5) : ";
    cin>>index_1;
    cout<<"\nEnter the index 2 (0 to 5) : ";
    cin>>index_2;

    int *ptr_1 = &slots[index_1];
    int *ptr_2 = &slots[index_2];


    cout<<ptr_1 - ptr_2;
    
    
    return 0;
}