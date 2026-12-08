#include<iostream>
using namespace std;
class Announcement
{
    public:
    void show()
    {
        cout<<"General Announcement";
    }
};
class SportsAnnouncements : public Announcement
{
    public:
    void show()
    {
        cout<<"Sports Announcement";
    }
};
int main()
{
    int choice;
    cout<<"Enter the choice: ";
    cin>>choice;
    Announcement An1;
    SportsAnnouncements Sa1;
    

    switch (choice)
    {
    case 1:
        An1.show();
        break;
    
    case 2:
        Sa1.show();
        break;
    
    case 3:
        Sa1.Announcement::show();
        break;
    }
}