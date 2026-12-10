
#include <iostream>
using namespace std;

class Delivery {
public:
    virtual void charge(double weight) {
        cout << "Delivery charge : " << weight * 50 << endl;
    }

    virtual void serviceFee(double weight, int fee) {
        cout << "Delivery charge : "
             << (weight * 50) + fee << endl;
    }

    virtual ~Delivery() {}
};

class PriorityDelivery : public Delivery {
public:
    void charge(double weight) override {
        cout << "Delivery charge : " << weight * 50 << endl;
    }

    void serviceFee(double weight, int fee) override {
        cout << "Delivery charge : "
             << (weight * 50) + fee << endl;
    }
};

int main() {
    Delivery d;
    PriorityDelivery pd;

    Delivery *ptr;

    int choice, fee;
    double weight;

    cout << "1. Standard delivery" << endl;
    cout << "2. Priority delivery" << endl;
    cout << "Enter the Choice : ";
    cin >> choice;

    cout << "Enter the Weight : ";
    cin >> weight;

    if (choice == 1) {
        ptr = &d;
        ptr->charge(weight);
    }
    else if (choice == 2) {
        ptr = &pd;

        cout << "Enter the Service fee : ";
        cin >> fee;

        ptr->serviceFee(weight, fee);
    }

    return 0;
}
