#include <iostream>
using namespace std;

class Book {
private:
    string title;
    double price;

public:
    void setTitle(string t) {
        title = t;
    }

    void setPrice(double p) {
        price = p;
    }

    string getTitle() {
        return title;
    }

    float getPrice() {
        return price;
    }
};

int main() {
    Book b;

    b.setTitle("C++ Programming");
    b.setPrice(1500);    

    cout << "Book Title: " << b.getTitle() << "\n";
    cout << "Updated Price: " << b.getPrice() << "\n";

    return 0;
}