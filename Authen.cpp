#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
#include "csv.h"

using namespace std;

    struct customer{
        string user;
        string pass;
        double balance;
    };

class Auth {

    private:
        string user_name1;
        string Password1;
        double balance1;
    
    public:

        bool authV (string user,string pass){

            io::CSVReader<3> in("customers.csv");
            in.read_header(io::ignore_extra_column, "user_name", "Password", "balance");

            string stored_user, stored_pass;
            double stored_balance;

            while (in.read_row(stored_user, stored_pass, stored_balance)) {     
                if (user == stored_user){
                    if ( pass == stored_pass){
                        cout <<"sucsess";

                        user_name1 = user;
                        Password1 = pass;
                        balance1= stored_balance;

                        bool access = true;
                        return access;
                    }else {cout<<"wrong password";
                    bool access= false;
                    return access;}
                }
            }
        }
        double Cbalance (){
            return balance1;
        }

        void Ubalance (double Nbalance){
             io::CSVReader<3> in("customers.csv");
            in.read_header(io::ignore_extra_column, "user_name", "Password", "balance");

            string x,y;
            double z;
            vector <customer> customers;

            while (in.read_row(x,y,z)){
                if (x==user_name1 && y==Password1){
                    z=Nbalance;
                }
                customers.push_back({x,y,z});
            }
            ofstream out ("customers.csv");
            out << "user_name,Password,balance\n";

            for (auto &c : customers){
                out <<c.user<<","<<c.pass<<","<<c.balance<<"\n";
            }
            out.close();
            balance1 = Nbalance;
        }
    
};