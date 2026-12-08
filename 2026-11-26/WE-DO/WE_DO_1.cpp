#include<iostream>
using namespace std;
class Reception
{
    public:
    void welcome(string name1)
    {
        cout<<"Welcome "<<name1;
    }
    void welcome(string name1, string department1)
    {
        cout<<"Welcome "<<name1<<" to "<<department1;
    }
};
int main()
{
    int choice;
    string name,department;
    cout<<"Enter choice :";
    cin>>choice;
    Reception rpt;
    if (choice==1)
    {
        cout<<"Enter visitor name: ";
        cin>>name;
        rpt.welcome(name);
    }

    if (choice==2)
    {
        cout<<"Enter visitor name: ";
        cin>>name;
        cout<<"Enter department name: ";
        cin>>department;
        rpt.welcome(name,department);
    }
    
    
    
    
}