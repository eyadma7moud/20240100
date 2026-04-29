#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Employee
{
private:
    int id;
    string name;
    string email;

public:
    Employee(int id, string name, string email) : id(id), name(name), email(email) {}

    void setId(int i) { id = i; }
    void setName(string n) { name = n; }
    void setEmail(string e) { email = e; }

    int getId() { return id; }
    string getName() { return name; }
    string getEmail() { return email; }
};

class EmployeeView
{
public:
    void printEmployeeDetails(Employee emp)
    {
        cout << "\n--- Employee Details ---" << endl;
        cout << "ID: " << emp.getId() << endl;
        cout << "Name: " << emp.getName() << endl;
        cout << "Email: " << emp.getEmail() << endl;
        cout << "------------------------" << endl;
    }
};

class EmployeeController
{
private:
    Employee model;
    EmployeeView view;

public:
    EmployeeController(Employee m, EmployeeView v) : model(m), view(v) {}

    void setEmployeeName(string name) { model.setName(name); }
    void setEmployeeEmail(string email) { model.setEmail(email); }
    void setEmployeeId(int id) { model.setId(id); }

    string getEmployeeName() { return model.getName(); }
    string getEmployeeEmail() { return model.getEmail(); }
    int getEmployeeId() { return model.getId(); }

    void updateView()
    {
        view.printEmployeeDetails(model);
    }
};

int main()
{
    Employee model(101, "Eyad", "eyad@company.com");
    EmployeeView view;

    EmployeeController controller(model, view);

    controller.updateView();

    controller.setEmployeeName("Engineer Eyad");
    controller.setEmployeeEmail("eyad.eng@company.com");

    cout << "\nAfter Updating Data:";
    controller.updateView();

    return 0;
}