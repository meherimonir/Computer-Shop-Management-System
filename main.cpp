#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

class InventoryItem
{
private:
    string name;
    string brand;
    string model;
    double price;
    int quantity;

public:
    InventoryItem(string name, string brand, string model, double price, int quantity):name(name), brand(brand), model(model), price(price), quantity(quantity){}
    string getName()
    {
        return name;
    }
    string getBrand()
    {
        return brand;
    }
    string getModel()
    {
        return model;
    }
    double getPrice()
    {
        return price;
    }
    int getQuantity()
    {
        return quantity;
    }
    double getTotalPrice()
    {
        return price * quantity;
    }

    void setQuantity(int quantity)
    {
        this->quantity = quantity;
    }

};

class Inventory
{
private:
    vector<InventoryItem> items;

public:
    void addItem()
    {
        string name, brand, model;
        double price;
        int quantity;
        cin.ignore();
        cout << "Name: ";
        cin >> name;
        cout << endl << "Brand: ";
        cin >> brand;
        cout << endl << "Model: ";
        cin >> model;
        cout << endl << "Price: ";
        cin >> price;
        cout << endl << "Quantity: ";
        cin >> quantity;
        InventoryItem item(name, brand, model, price, quantity);
        items.push_back(item);
    }

    void displayItems()
    {
        for (int i = 0; i < items.size(); i++)
        {
            InventoryItem item = items[i];
            cout << endl << endl;
            cout << "Product Name: " << item.getName() << endl;
            cout << "Product Brand: "<< item.getModel() << endl;
            cout << "Product Model: " << item.getBrand() << endl;
            cout << "Product Price: " << item.getPrice() << endl;
            cout << "Product Quantity: " << item.getQuantity() << endl;
            cout << "Product Total Price: " << item.getTotalPrice() << endl;
        }
    }

    void saveItemsToFile(string filename)
    {
        ofstream file(filename);
        for (int i = 0; i < items.size(); i++)
        {
            InventoryItem item = items[i];
            file << "Product Name: " << item.getName() << endl;
            file << "Product Brand: " << item.getModel() << endl;
            file << "Product Model: " << item.getBrand() << endl;
            file << "Product Price: " << item.getPrice() << endl;
            file << "Product Quantity: " << item.getQuantity() << endl;
            file << "Product Total Price: " << item.getTotalPrice() << endl << endl;
        }
        file.close();
    }


    double getTotalSale()
    {
        double totalSale = 0.0;
        for (int i = 0; i < items.size(); i++)
        {
            InventoryItem item = items[i];
            totalSale += item.getTotalPrice();
        }
        return totalSale;
    }

    int getTotalProducts()
    {
        int totalProducts = 0;
        for (int i = 0; i < items.size(); i++)
        {
            InventoryItem item = items[i];
            totalProducts += item.getQuantity();
        }
        return totalProducts;
    }


    void buyItem() {
    string filename;
    cout << endl << endl << "Enter the name of the item (Please add .txt at the end of the name): ";
    cin >> filename;

    ifstream file1(filename);
    if (!file1.is_open()) {
        cout << "Error: could not open file." << endl;
        return;
    }

    string name, brand, model;
    double price;
    int quantity;

    string temp;
    while (getline(file1, temp)) {
        size_t pos = temp.find(':');
        if (pos != string::npos) {
            string bef = temp.substr(0, pos);
            string value = temp.substr(pos + 1);

            if (bef == "Product Name") {
                name = value;
            }
            else if (bef == "Product Brand") {
                brand = value;
            }
            else if (bef == "Product Model") {
                model = value;
            }
            else if (bef == "Product Price") {
                price = stof(value);
            }
            else if (bef == "Product Quantity") {
                quantity = stoi(value);
            }
        }
    }

    file1.close();

    cout << "Name: " << name << endl;
    cout << "Brand: " << brand << endl;
    cout << "Model: " << model << endl;
    cout << "Price: " << price << endl << endl;

    int quantityToBuy;
    cout << "Enter the quantity you want to buy: ";
    cin >> quantityToBuy;

    if (quantityToBuy <= quantity) {
        double totalPrice = quantityToBuy * price;
        cout << "Items bought successfully." << endl;
        cout << "Total cost: " << totalPrice << endl;
        cout << "Thank you for your purchase." << endl << endl << endl;
    }
    else {
        cout << "Error: not enough quantity in stock." << endl;
    }
}



    void replaceParts()
    {
        string productName;
        cout << endl << endl << "Enter the name of the product for which you want to replace parts: ";
        cin >> productName;

        cout << endl << "The following parts are available for replacement for " << productName << ":" << endl;
        cout << "1. Processor" << endl;
        cout << "2. RAM" << endl;
        cout << "3. Hard Drive" << endl;
        cout << "4. Graphics Card" << endl;
        cout << "Enter the number corresponding to the part you want to replace: ";
        int choice;
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "The processor has been replaced for " << productName << "." << endl << "Please pay 13500 TK, Thank you." << endl << endl;
            break;
        case 2:
            cout << "The RAM has been replaced for " << productName << "." << endl << "Please pay 3500 TK, Thank you." << endl << endl;
            break;
        case 3:
            cout << "The hard drive has been replaced for " << productName << "." << endl << "Please pay 65000 TK, Thank you." << endl << endl;
            break;
        case 4:
            cout << "The graphics card has been replaced for " << productName << "." << endl << "Please pay 53500 TK, Thank you." << endl << endl;
            break;
        default:
            cout << "Invalid choice." << endl << endl;
            break;
        }
    }



};

int main()
{
    while (true)
    {

        cout << "---------------------------------------------------------------------------------------------------------------------------------------" << endl << endl;
        cout << "I am an/a- " << endl << "1. Owner" << endl << "2. Customer";
        cout << endl << endl << endl << "Please press 1 to access the shop as an owner or press 2 to get service as a customer." << endl << "Choice: ";
        int x, pass;
        cin >> x;

        if(x==1)
        {
            cout << endl << "Please provide the security code to access the shop" << endl << "Password: " ;
            cin >> pass;
            if(pass!=00000)
            {
                cout << endl << "Sorry you cannot access this shop" << endl;
                continue;
            }
            else if(pass==00000)
            {
                cout << endl << endl << "                                          Welcome Meheri/Afia/Tasfia          " << endl;

                char option;
                Inventory inventory;

                while(true)
                {

                    cout << endl << endl << "Enter: " << endl << "-> 'i' to add an item." << endl << "-> 'd' to display items." << endl << "-> 's' to save to file." <<
                         endl << "-> 't' to show total sale." << endl << "-> 'p' to show total products." << endl << "-> 'q' to quit." << endl  << endl << "Option: ";
                    cin >> option;
                    cout << endl << endl;

                    if (option == 'q')
                    {
                        break;
                    }
                    else if (option == 'i')
                    {
                        inventory.addItem();
                    }
                    else if (option == 'd')
                    {
                        inventory.displayItems();
                    }
                    else if (option == 's')
                    {
                        string filename;
                        cout << "Enter filename: ";
                        cin >> filename;
                        inventory.saveItemsToFile(filename);
                    }
                    else if (option == 't')
                    {
                        double totalSale = inventory.getTotalSale();
                        cout << "If all the products from inventory gets sold then the Total sale will be: " << totalSale << endl;
                    }
                    else if (option == 'p')
                    {
                        int totalProducts = inventory.getTotalProducts();
                        cout << "Total products: " << totalProducts << endl;
                    }
                    else
                    {
                        cout << "Invalid input. Please try again." << endl;
                    }
                }
            }
        }

        else if(x==2)
        {
            cout << endl << endl << endl << "                      *~*~*~*~*~*~*~*~*~* Welcome to ATM PC SHOP *~*~*~*~*~*~*~*~*~*              " << endl << endl << endl;
            cout << "1. Would you like to buy any product??" << endl;
            cout << "2. Would you like any replacement for the product you have purchased before??" << endl;
            int choice;
            cout << "Choice: ";
            cin >> choice;
            if(choice==1)
            {
                Inventory inventory;
                inventory.buyItem();
            }
            else if(choice==2)
            {
                Inventory inventory;
                inventory.replaceParts();
            }
            else
            {
                cout << "Invalid input. Please try again." << endl;
                continue;
            }
        }
        else
        {
            cout << "Invalid input. Please try again." << endl;
            continue;
        }
    }

    return 0;
}
