#include <iostream>
using namespace std;

int main(){
    int days;
    cout<<"Enter the days : ";
    cin>>days;
    int target = 12;
    int distance = 0;
    int total = 0;

    for(int i=1; i<days+1; i++){
        distance += 2;
        total += distance;
        cout<<"distance : "<<distance<<endl;
        cout<<"total : "<<total<<endl;
    }

    if(target < total){
        cout<<"Days : "<<days;
    }
    else{
        cout<<"Target not reached";
    }
    return 0;
}