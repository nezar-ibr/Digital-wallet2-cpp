#include <iostream>
#include "wallet.cpp"
#include "MnueManger.cpp"
#include "Authen.cpp"

using namespace std;

int main (){
  
    wallet Nwallet (500);
    mnue menue;
    Auth Ath;
    int choice;
    string user;
    string pass;


    while (1){
        menue.ShowMnue();
        cout<<"please insert your user_name:"<<"\n"<< "please insert your Password:"<<"\n";
        cin >> user;
        cin >> pass;
        Ath.authV(user,pass); 
        if (Ath.authV(user,pass)==1){
        cout << "1. Next\n2. Previous\n3. Deposit\n4. Withdraw\n5. Balance\n6. Exit\n";
        cin >> choice;

            switch (choice){

                case 1: menue.NextMnue(); break;
                case 2: menue.PrevMnue(); break;

                case 3:{
                    double amt;
                    cout<<"insert deposit amount";
                    cin >> amt;
                    Nwallet.deposite(amt);
                    Ath.Ubalance(Nwallet.getbalance());
                    break;
        }

                case 4: {
                    double amt;
                    cout<<"insert withdraw amount";
                    cin >> amt;
                    Nwallet.withdraw(amt);
                    Ath.Ubalance(Nwallet.getbalance());
                    break;
                }

                case 5: {
                    cout<<"your blanace"<< Nwallet.getbalance()<<endl;
                    break;
                }

                case 6:  return 0; break;
                default: cout << "Invalid choice\n";
            }
        }
    }
}
