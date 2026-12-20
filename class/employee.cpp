#include<iostream>
using namespace std;

class employee{
    private:
    int emp_id;
    float emp_salary;

    public:
    void gatdata() {
        cout << "Enter Employee ID: " << endl;
        cin >> emp_id;

        cout << "Enter Employee Salary: " << endl;
        cin >> emp_salary;
    }

    void showdata() {
        cout << "Employee ID: " << emp_id << endl;
        cout << "Employee Salary: " << emp_salary << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    employee emp [n];

    for(int i = 0; i < n; i++) {
        cout << "Employee " << i + 1 << ":" << endl;
        emp[i].gatdata();
    }

    for(int i = 0; i < n; i++) {
        emp[i].showdata();
    }

    return 0;
}