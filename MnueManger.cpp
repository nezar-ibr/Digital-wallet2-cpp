#include <iostream>
#include <vector>
#include <string>

using namespace std;


class mnue {
    private:
    vector <string> mnues;
    int index;

    public:
    mnue (){
        mnues ={"Home","Deposite","withdraw","Balance","settings","exit"};
        index=0;
    }

    void ShowMnue(){
        //cout<<"please insert your user_name:"<<"\n"<< "please insert your Password:"<<"\n";
        cout<<"  "<< mnues[index]<<"\n";
    }

    void NextMnue (){
        index= (index+1)%mnues.size();
        ShowMnue();
    }

    void PrevMnue (){
        index= (index-1)%mnues.size();
        ShowMnue();
    }

    string getmnues(){
        return mnues[index];
    }
}
;