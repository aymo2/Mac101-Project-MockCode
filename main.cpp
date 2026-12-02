// Mock Version of Food Grade Finder
#include <iostream>
using namespace std;

struct Restaurant {
    string name;
    string grade;
    string cuisine;
    int zipcode;
};

int main() {
    int user_desired_zipcode;
    string cuisine_type;
    string min_health_grade;
    int matching_restaurants = 0;

    // Array containing restaurant information
    Restaurant restaurants[] = {
        {"Pizza Palace", "A", "Italian", 112},
        {"Burger House", "B", "American", 112},
        {"Dragon Kitchen", "A", "Chinese", 213},
        {"Taco Spot", "C", "Mexican", 112},
        {"Spice Garden", "A", "Indian", 213}
    };

    int num_of_restaurants = sizeof(restaurants) / sizeof(restaurants[0]);

    // Collect user preferences
    cout << "Hello user please enter zip code." << endl;
    cin >> user_desired_zipcode;

    cout << "Now select the cuisine type (or enter Any)." << endl;
    cin >> cuisine_type;

    cout << "Now enter the minimum health grade (A, B, or C)." << endl;
    cin >> min_health_grade;

    // Validate health grade
    if (min_health_grade != "A" && min_health_grade != "B" && min_health_grade != "C") {

        cout << "Invalid health grade." << endl;
        return 0;
    }

    // Search through the restaurant array by increassing the value of the variable of i
    if (cuisine_type == "Any") {
        for (int i = 0; i < num_of_restaurants; i++) {

            if (restaurants[i].zipcode == user_desired_zipcode && restaurants[i].grade <= min_health_grade) {

                cout << "Restaurant: " << restaurants[i].name << endl;
                cout << "Grade: " << restaurants[i].grade << endl;
                cout << "Cuisine: " << restaurants[i].cuisine << endl;
                cout << "Zipcode: " << restaurants[i].zipcode << endl;
                cout << endl;

                matching_restaurants++;
            }
        }
    }
    else {
        for (int i = 0; i < num_of_restaurants; i++) {

            if (restaurants[i].zipcode == user_desired_zipcode && restaurants[i].cuisine == cuisine_type && restaurants[i].grade <= min_health_grade) {

                cout << "Restaurant: " << restaurants[i].name << endl;
                cout << "Grade: " << restaurants[i].grade << endl;
                cout << "Cuisine: " << restaurants[i].cuisine << endl;
                cout << "Zipcode: " << restaurants[i].zipcode << endl;
                cout << endl;

                matching_restaurants++;
            }
        }
    }

    // Display  the results to the user with the condition of 0

    if (matching_restaurants == 0) {
        cout << "No matching restaurants found." << endl;
    }
    else {
        cout << "Total matching restaurants: " << matching_restaurants << endl;
    }

    return 0;
}
