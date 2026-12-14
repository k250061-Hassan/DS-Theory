#include <iostream>

using namespace std;

class Bank_Account{

    private:
        string name;
        int id;
        float balance;

    public:
        Bank_Account() {name = "unknown"; id = 0000; balance = 100;}; 

        Bank_Account(string n, int id, float bal){
            this->name = n;
            this->id = id;
            this->balance = bal;
        }

        Bank_Account(const Bank_Account& other){
            name = other.name;
            id = other.id;
            balance = other.balance;
        }

        void update_balance(float amount){
            balance -= amount;
        }

        void print(){
            cout << "Account Holder: " << name << " | ID: " 
            << id << " | Balance: " << balance << endl;
        }

};

int main(){

    Bank_Account B1, B2("Hassan Ali", 1001, 1000);
    B1.print();
    B2.print();
    Bank_Account B3 = B2;
    B3.update_balance(200);
    B3.print();
    B2.print();

}