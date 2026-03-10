#include <iostream>
#include <string>
#include <limits>

void showBalance(double balance);
double deposit(double balance);
double withdraw(double balance);
int initial();
void enterToContinue();

int main() {
    double balance = 0;
    
    while(true){
        int choice = initial();
        switch (choice){
            case 1: showBalance(balance); break;
            case 2: balance = deposit(balance); break;
            case 3: balance = withdraw(balance); break;
            case 4: std::cout << "Thank you for your visit"; return 0;
            default: std::cout <<"Invalid input. Try Again\n"; break;
        }
        enterToContinue();
    }
    
}

void showBalance(double balance){
    std::cout << "Your current balance is: $" << balance <<"\n";
}

double deposit(double balance){
    std::cout << "How much would you like to deposit?\n";
    double amount = 0;
    std::cin >> amount;
    balance = balance + amount;
    std::cout << "You deposited $" << amount <<"\n";
    return balance;
}

double withdraw(double balance){
    std::cout << "How much would you like to withdraw?\n";
    double amount = 0;
    std::cin >> amount;
    if (amount > balance){
        std::cout<<"You cannot withdraw more than your balance\n";
    }
    else{
        balance = balance - amount;
        std::cout << "You withdrew $" << amount <<"\n";
    }
    return balance;
}

int initial(){
    std::cout << "****************************************************\n";
    std::cout << "   Welcome!     What would you like to do today!    \n";
    std::cout << "1: show balance | 2: deposit | 3: withdraw | 4: exit\n";
    std::cout << "****************************************************\n";
    int choice = 0;
    std::cin >> choice;
    if (choice >= 1 && choice <= 3){
        return choice;
    }
    else if (choice == 4){
        return 4;
    }
    else{
        return 911;//error:try again code
    }
}

void enterToContinue(){
        //press for next iteration
        std::cout << "Press Enter\n";
        std::string input;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::getline(std::cin, input);
}