#include <iostream>
#include "Authen.cpp"
using namespace std;

Auth Ath;

class wallet {
    private:
        double balance;

    public:

    wallet (double initial= Ath.Cbalance()){

        balance= initial;
    }

    void deposite (double amount){
        if (amount>0){
            balance += amount;}

        else{ cout<<"erorr/n";
        }
    }
    
    void withdraw(double amount){

        if (amount>0 && amount < balance){
            balance -= amount;
        }
         else {cout << "Insufficient funds!\n";
        
        }
    }

    double getbalance(){

        return balance;
    }
}
;