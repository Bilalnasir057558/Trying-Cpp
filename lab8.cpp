#include <iostream>
#include <vector>
using namespace std;

// Product class
class Product {
private:
    int id;
    string name;
    int quantity;
    double price;

public:
    Product(int pid, string pname, int qty, double p)
        : id(pid), name(pname), quantity(qty), price(p) {}

    int getId() const {
        return id;
    }

    void display() const {
        cout << "ID: " << id
             << ", Name: " << name
             << ", Quantity: " << quantity
             << ", Price: $" << price << endl;
    }

    bool matchesId(int pid) const {
        return id == pid;
    }
};

// Inventory class HAS-A collection of Products
class Inventory {
private:
    vector<Product> products;

public:
    void addProduct(int id, string name, int qty, double price) {
        Product newProduct(id, name, qty, price);
        products.push_back(newProduct);
        cout << "Product added successfully!" << endl;
    }

    void displayAllProducts() const {
        if (products.empty()) {
            cout << "No products in inventory." << endl;
            return;
        }
        cout << "\n=== Inventory Products ===" << endl;
        for (const auto& p : products) {
            p.display();
        }
    }

    void searchProductById(int id) const {
        for (const auto& p : products) {
            if (p.matchesId(id)) {
                cout << "Product found:\n";
                p.display();
                return;
            }
        }
        cout << "Product with ID " << id << " not found." << endl;
    }
};

// InventorySystem class HAS-A Inventory
class InventorySystem {
private:
    Inventory inventory;

public:
    void run() {
        int choice;
        do {
            cout << "\n====== Inventory Management System ======" << endl;
            cout << "1. Add Product" << endl;
            cout << "2. Display All Products" << endl;
            cout << "3. Search Product by ID" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1: {
                    int id, qty;
                    double price;
                    string name;
                    cout << "Enter Product ID: ";
                    cin >> id;
                    cout << "Enter Product Name: ";
                    cin.ignore();  // clear newline
                    getline(cin, name);
                    cout << "Enter Quantity: ";
                    cin >> qty;
                    cout << "Enter Price: ";
                    cin >> price;
                    inventory.addProduct(id, name, qty, price);
                    break;
                }
                case 2:
                    inventory.displayAllProducts();
                    break;
                case 3: {
                    int id;
                    cout << "Enter Product ID to search: ";
                    cin >> id;
                    inventory.searchProductById(id);
                    break;
                }
                case 4:
                    cout << "Exiting system. Goodbye!" << endl;
                    break;
                default:
                    cout << "Invalid choice. Try again." << endl;
            }

        } while (choice != 4);
    }
};

// Main function
int main() {
    InventorySystem system;
    system.run();
    return 0;
}
