#include <iostream>
using namespace std;

class Member {
public:
    string name;
    int validity;  

    Member(string n, int v) {
        name = n;
        validity = v;
    }

    void extendValidity(int months) {
        validity += months;
    }

    void showDetails() {
        cout << "Member Name: " << name << "\n";
        cout << "Membership Validity: " << validity << " months\n";
    }
};

int main() {
    Member m1("Ali Ahmed", 12);
    Member m2("Sara Khan", 6);

    m1.extendValidity(3);   
    m2.extendValidity(6);   
    cout << "Updated Membership Details:\n";
    m1.showDetails();
    m2.showDetails();

    return 0;
}