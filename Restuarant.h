#ifndef RESTAURANT_H
#define RESTAURANT_H

#include<iostream>
#include<string>
#include<vector>
#include "MenuItem.h"

using namespace std;
class Restuarant{
    private:
        int restuarantId;
        static int nextRestuarantId;
        string name;
        string location;
        vector<MenuItem> menu;
    public:
        Restuarant(string &name,string &location){
            this->name=name;
            this->location=location;
            this->restuarantId=++nextRestuarantId;
        }
        ~Restuarant(){
            cout<<"Destroying Restuarant: "<<name<<" and clearing its menu !!";
            menu.clear();
        }
        string getName(){
            return name;
        }
        void setName(string &name){
            this->name=name;
        }
        string getLocation()const{
            return location;
        }
        void setLocation(string &loc){
            this->location=loc;
        }
        void AddMenuItem(MenuItem &item){
            menu.push_back(item);
        }
        vector<MenuItem> getMenu(){
            return menu;
        }
};
int Restuarant::nextRestuarantId=0;

#endif