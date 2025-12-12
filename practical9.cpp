 //ENC222-0137/2024
 #include <iostream>
#include <vector>
#include <string>
// --- Employee.h Content (Abstract Class) ---

class Employee {
protected:
    std::string firstName;
    std::string initialName;
    std::string lastName;

public:
    Employee(const std::string& first, const std::string& initial, const std::string& last)
        : firstName(first), initialName(initial), lastName(last) {}
    
    virtual ~Employee() = default; 

    virtual double calculateMonthlyPay() const = 0; 

    void displayDetails() const {
        std::cout << "Name: " << firstName << " " << initialName << ". " << lastName << std::endl;
    }
};

// --- SalaryEmployee.h Content (Interface) ---

class SalaryEmployee : public Employee {
private:
    double monthlySalary;

public:
    SalaryEmployee(const std::string& first, const std::string& initial, const std::string& last, double salary)
        : Employee(first, initial, last), monthlySalary(salary) {}

    virtual double calculateMonthlyPay() const override;
};

// --- HourlyEmployee.h Content (Interface) ---

class HourlyEmployee : public Employee {
private:
    int hoursWorked;
    double hourlyRate;

public:
    HourlyEmployee(const std::string& first, const std::string& initial, const std::string& last, int hours, double rate)
        : Employee(first, initial, last), hoursWorked(hours), hourlyRate(rate) {}

    virtual double calculateMonthlyPay() const override;
};

// --- SalaryEmployee.cpp Content (Implementation) ---

double SalaryEmployee::calculateMonthlyPay() const {
    return monthlySalary;
}

// --- HourlyEmployee.cpp Content (Implementation) ---

double HourlyEmployee::calculateMonthlyPay() const {
    return hoursWorked * hourlyRate;
}

// --- main.cpp Content (Application File) ---

int main() {
    std::vector<Employee*> employees;

    SalaryEmployee se("Jane", "B", "Smith", 5000.00);
    HourlyEmployee he("Bob", "C", "Johnson", 160, 25.50);

    employees.push_back(&se);
    employees.push_back(&he);

    for (const Employee* emp : employees) {
        emp->displayDetails();
        std::cout << "Monthly Pay: $" << emp->calculateMonthlyPay() << std::endl;
        std::cout << "--------------------------------" << std::endl;
    }

    return 0;
}
