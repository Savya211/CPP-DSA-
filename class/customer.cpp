#include<iostream>
using namespace std;

class customer{
    protected:
    string cust_name;

    public:

    void getcustomername() {
        cout << "Enter name of Customer: " << endl;
        cin >> cust_name;
    }

    void showcustomername() {
        cout << "Name of Customer: " << cust_name << endl;
    }
};

class grocery : public customer {
    protected:
    string item_name;
    int item_code;
    float item_price;

    public:
    void getitemdetails() {
        getcustomername();

        cout << "Name of grocery item: " << endl;
        cin >> item_name;

        cout << "Item Code: " << endl;
        cin >> item_code;

        cout << "Price of item: " << endl;
        cin >> item_price;
    }

    void showitemdetails() {
        showcustomername();

        cout << "Grocery item: " << item_name << endl;
        cout << "Item Code: " << item_code << endl;
        cout << "Price of item:" << item_price << endl;
    } 
};

class medicine : public customer {
    protected:
    string medicine_name;
    int medicine_code;
    float medicine_price;
    string date_of_expiry;

    public:
    void getmedicinedetails() {
        getcustomername();
        
        cout << "Name of medicine: " << endl;
        cin >> medicine_name;
        
        cout << "Medicine Code: " << endl;
        cin >> medicine_code;
        
        cout << "Price of medicine: " << endl;
        cin >> medicine_price;
        
        cout << "Date of expiry (YYYY-MM-DD): " << endl;
        cin >> date_of_expiry;
    }

    void showmedicinedetails() {
        showcustomername();
        
        cout << "Medicine: " << medicine_name << endl;
        cout << "Medicine Code: " << medicine_code << endl;
        cout << "Price of medicine: " << medicine_price << endl;
        cout << "Date of expiry: " << date_of_expiry << endl;
    }
};

int main() {
    customer c;
    cout << "Enter Customer details: " << endl;
    c.getcustomername();

    cout << "\nDisplaying Customer details: " << endl;
    c.showcustomername();
    
    grocery g;
    cout << "Enter Grocery details: " <<  endl;
    g.getitemdetails();

    cout << "\nDisplaying Grocery datails: " << endl;
    g.showitemdetails();

    medicine m;
    cout << "\nEnter Medicine details: " << endl;
    m.getmedicinedetails();

    cout << "\nDisplaying Medicine details: " << endl;
    m.showmedicinedetails();

    return 0;
}