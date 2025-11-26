#ifndef MENUITEM_H
#define MENUITEM_H

#include<string>

using namespace std;

class MenuItem{
    private:
        string code;
        string name;
        int price;
    public:
        MenuItem(string &code,string &name,int price){
            this->code=code;
            this->name=name;
            this->price=price;
        }
        string getCode(){
            return code;
        }
        void setCode(string &code){
            this->code=code;
        }
        string getName(){
            return name;
        }
        void setCode(string &name){
            this->name=name;
        }
        int getPrice(){
            return price;
        }
        void setPrice(int p){
            price=p;
        }
};
#endif