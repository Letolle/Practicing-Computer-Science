#include <iostream>
#include <string>

class Employee{
    private:
        double salary;
        std::string name;
        int id;
        
    public:
        Employee(std::string n, int i,double s = 0){
            name = n;
            id = i;
            salary = s;
        }
        void setSalary(double s){
            salary = s;
        }
        
        double getSalary() const{
            return salary;
        }
        
        int getID() const{
            return id;
        }
        
        const std::string& getName() const{
            return name;
        }
        
        void getInfo() const{
            std::cout << "\nCurrent Status\n";
            std::cout << "Name:   " << name << "\n";
            std::cout << " ID :  [" << id << "]" << "\n";
            std::cout << "Salary: " << salary << "\n";
        }
        
        //Declare Friend Function
        friend void displayID(Employee emp);
};

void displayID(Employee emp){
    std::cout << "\n\n ID :  [" << emp.id << "]" << "\n";
}

int main()
{
    Employee Bob("Bob",45);
    Bob.getInfo();
    
    
    //Change Salary of Employee
    while (true){
        double salary;
        std::cout<<"\nChange Employee ID [" << Bob.getID() <<"] "<<Bob.getName() << "'s salary to: ";
        std::cin >> salary;
        std::cout<< "\nConfirm set Employee ID [" << Bob.getID() << "] "<< Bob.getName() << "'s salaray to " << salary <<"? (Y/N)";
        char* confirm = new char;
        std::cin >> *confirm;
        
        if (*confirm == 'Y'){
            std::cout << "\nChanging " << Bob.getName() << "'s salary to " << salary <<"...";
            Bob.setSalary(salary);
            delete confirm;
            break;
        }
            else if (*confirm =='N'){
            std::cout << "\nCanceling process...";
            delete confirm;
            break;
        }
        else{
            std::cout << "\nInvalid Input";
            delete confirm;
            continue;
        }
        
    }

    displayID(Bob);
    Bob.getInfo();
    return 0;
}