#include<iostream>
#include<iomanip>
using namespace std;
class BoardCalculator
{
    public:
    double area(int side)
    {
        return side*side;
    }
    double area(double length, double width)
    {
        return length*width;
    }
};
int main()
{
    int choice, side;
    cout<<"Enter the choice : ";
    cin>>choice;
    double length,width;
    BoardCalculator Bc;
    switch (choice)
    {
    case 1:
        cout<<"Enter the side: ";
        cin>>side;
        cout << fixed << setprecision(2);
        cout<<"Area: "<<Bc.area(side)<<" sqaure metres";
        break;
    
    case 2:
        cout<<"Enter the length: ";
        cin>>length;
        cout<<"Enter the width: ";
        cin>>width;
        cout << fixed << setprecision(2);
        cout<<"Area: "<<Bc.area(length, width)<<" sqaure metres";
        break;
    }

}