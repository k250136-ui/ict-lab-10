#include <iostream>
using namespace std;

class MealOrder {
private:
    string studentName;
    string meals[3];    
    int mealCount = 0;

public:
    void setName(string name) {
        studentName = name;
    }

    void addMeal(string meal) {
        if (mealCount >= 3) {
            cout << "Cannot add \"" << meal << "\". Meal limit (3) reached!\n";
        } else {
            meals[mealCount] = meal;
            mealCount++;
            cout << "Meal \"" << meal << "\" added successfully!\n";
            cout << "Slots remaining: " << (3 - mealCount) << "\n";
        }
        cout << "-----------------------------\n";
    }

    void showMeals() {
        cout << "\nMeals selected by " << studentName << ":\n";
        for (int i = 0; i < mealCount; i++) {
            cout << "- " << meals[i] << "\n";
        }
    }
};

int main() {
    MealOrder m;
    m.setName("Hamza Khan");

    m.addMeal("Biryani");
    m.addMeal("Burger");
    m.addMeal("Roll");
    m.addMeal("Pizza");
    m.showMeals();

    return 0;
}