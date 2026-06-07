#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>

using namespace std;

struct Item {
    int id;
    string name;
    int quantity;
    double price;
};

void addItem(vector<Item>& inventory);
void displayInventory(const vector<Item>& inventory);
void searchItem(const vector<Item>& inventory);

int main() {
    vector<Item> inventory;
    int choice;

    inventory.push_back({101, "Laptop", 10, 850.00});
    inventory.push_back({102, "Mouse", 50, 25.50});
    inventory.push_back({103, "Keyboard", 30, 45.00});

    do {
        cout << "\n=========================================" << endl;
        cout << "      INVENTORY MANAGEMENT SYSTEM        " << endl;
        cout << "=========================================" << endl;
        cout << "1. Add New Item" << endl;
        cout << "2. Display All Items" << endl;
        cout << "3. Search Item (by ID or Name)" << endl;
        cout << "4. Exit" << endl;
        cout << "-----------------------------------------" << endl;
        cout << "Enter your choice (1-4): ";
        
        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addItem(inventory);
                break;
            case 2:
                displayInventory(inventory);
                break;
            case 3:
                searchItem(inventory);
                break;
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please select an option between 1 and 4." << endl;
        }
    } while (choice != 4);

    return 0;
}

void addItem(vector<Item>& inventory) {
    Item newItem;
    
    cout << "\n--- Add New Item ---" << endl;
    cout << "Enter Item ID (integer): ";
    cin >> newItem.id;

    for (const auto& item : inventory) {
        if (item.id == newItem.id) {
            cout << "Error: An item with ID " << newItem.id << " already exists!" << endl;
            return;
        }
    }

    cout << "Enter Item Name: ";
    cin.ignore();
    getline(cin, newItem.name);

    cout << "Enter Quantity: ";
    cin >> newItem.quantity;

    cout << "Enter Price: $";
    cin >> newItem.price;

    inventory.push_back(newItem);
    cout << "\nSUCCESS: Item added successfully!" << endl;
}

void displayInventory(const vector<Item>& inventory) {
    cout << "\n--- Current Inventory List ---" << endl;
    if (inventory.empty()) {
        cout << "The inventory is empty." << endl;
        return;
    }

    cout << left << setw(10) << "ID" 
         << setw(20) << "Name" 
         << setw(12) << "Quantity" 
         << setw(10) << "Price ($)" << endl;
    cout << string(52, '-') << endl;

    for (const auto& item : inventory) {
        cout << left << setw(10) << item.id 
             << setw(20) << item.name 
             << setw(12) << item.quantity 
             << fixed << setprecision(2) << setw(10) << item.price << endl;
    }
}

void searchItem(const vector<Item>& inventory) {
    cout << "\n--- Search Inventory ---" << endl;
    if (inventory.empty()) {
        cout << "The inventory is empty. Nothing to search." << endl;
        return;
    }

    cout << "1. Search by ID" << endl;
    cout << "2. Search by Name" << endl;
    cout << "Enter search type (1-2): ";
    int searchType;
    cin >> searchType;

    bool found = false;

    if (searchType == 1) {
        int searchId;
        cout << "Enter Item ID to search: ";
        cin >> searchId;

        for (const auto& item : inventory) {
            if (item.id == searchId) {
                cout << "\nItem Found:" << endl;
                cout << "ID: " << item.id << " | Name: " << item.name 
                     << " | Stock: " << item.quantity << " | Price: $" << item.price << endl;
                found = true;
                break;
            }
        }
    } 
    else if (searchType == 2) {
        string searchName;
        cout << "Enter Item Name (or partial name) to search: ";
        cin.ignore();
        getline(cin, searchName);

        string searchNameLower = searchName;
        transform(searchNameLower.begin(), searchNameLower.end(), searchNameLower.begin(), ::tolower);

        cout << "\nSearch Results:" << endl;
        for (const auto& item : inventory) {
            string itemNameLower = item.name;
            transform(itemNameLower.begin(), itemNameLower.end(), itemNameLower.begin(), ::tolower);

            if (itemNameLower.find(searchNameLower) != string::npos) {
                cout << "ID: " << item.id << " | Name: " << item.name 
                     << " | Stock: " << item.quantity << " | Price: $" << item.price << endl;
                found = true;
            }
        }
    } 
    else {
        cout << "Invalid search selection." << endl;
        return;
    }

    if (!found) {
        cout << "\nNo items matched your search criteria." << endl;
    }
}