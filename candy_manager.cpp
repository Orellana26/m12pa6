// candy_manager.cpp
// D. Singletary
// 11/20/24
// Use a vector to manage favorite candies

// TODO: add your ID header here
// Your name
// Date
// One-line summary of changes made to the code

#include <iostream>
#include <vector>
#include <algorithm> // For std::find and std::remove

using namespace std;

// Function prototypes
void addCandy(vector<string>& candies);
void displayCandies(/* TODO: Declare the parameter for the candies vector */);
void searchCandy(const vector<string>& candies);
void removeCandy(vector<string>& candies);

int main() {
    // TODO: Declare a vector named candies to store favorite candies.
    int choice;

    do {
        // Display menu
        cout << "\nFavorite Candies Manager\n";
        cout << "1. Add a favorite candy\n";
        cout << "2. Display all candies\n";
        cout << "3. Search for a candy\n";
        cout << "4. Remove a candy\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // consume newline left in the buffer

        switch (choice) {
            case 1:
                // TODO: Call the function to add a candy.
                break;
            case 2:
                displayCandies(candies);
                break;
            case 3:
                // TODO: Call the function to search for a candy.
                break;
            case 4:
                // TODO: Call the function to remove a candy.
                break;
            case 5:
                cout << "Exiting the program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}

// Function to add a candy
void addCandy(vector<string>& candies) {
    string candy;
    cout << "Enter the name of your favorite candy to add: ";
    getline(cin, candy);
    // TODO: Add the candy to the vector.
    cout << "Candy added successfully.\n";
}

// Function to display all candies
void displayCandies(/* TODO: Declare the parameter for the candies vector */) {
    if (candies.empty()) {
        cout << "No candies to display.\n";
        return;
    }
    cout << "Favorite Candies: ";
    // TODO: Loop through the vector and display each candy.
    cout << endl;
}

// Function to search for a candy
void searchCandy(const vector<string>& candies) {
    if (candies.empty()) {
        cout << "No candies to search.\n";
        return;
    }
    string candyToSearch;
    cout << "Enter the name of the candy to search for: ";
    getline(cin, candyToSearch);

    // TODO: Search for the candy in the vector.
    if (true) { // Replace with appropriate condition
        cout << candyToSearch << " is in your list of favorite candies.\n";
    } else {
        cout << candyToSearch << " is not in your list.\n";
    }
}

// Function to remove a candy by name
void removeCandy(vector<string>& candies) {
    if (candies.empty()) {
        cout << "No candies to remove.\n";
        return;
    }
    string candyToRemove;
    cout << "Enter the name of the candy to remove: ";
    getline(cin, candyToRemove);

    // TODO: Remove the candy from the vector if it exists.
    if (true) { // Replace with appropriate condition
        cout << "Candy removed successfully.\n";
    } else {
        cout << "Candy not found in the list.\n";
    }
}
