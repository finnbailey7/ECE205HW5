#include <iostream>
using namespace std;


class Pizza{
    private:
        int type; 
        int size;
        int numToppings;
    public:
    //Representation for pizza type
    static const int deep_dish = 1;
    static const int hand_tossed = 2;
    static const int pan = 3;
    //Representationf for pizza size
    static const int small = 1;
    static const int medium = 2;
    static const int large = 3;
    
    //Constructors
    Pizza(){
        type = deep_dish;
        size = small;
        numToppings = 0;
    }
    Pizza(int t, int s, int n){
        type = t;
        size = s;
        numToppings = n;
    }
    //Mutators
    void setPizza(int t, int s, int n){
        type = t;
        size = s;
        numToppings = n;
    }
    void setType(int t){
        type = t;
    }
    void setSize(int s){
        size = s;
    }
    void setNumToppings(int n){
        numToppings = n;
    }
    //Accessors
    int getType(){
        return type;
    }
    int getSize(){
        return size;
    }
    int getNumToppings(){
        return numToppings;
    }
    //Output State
    void outputDescription(){
        if(size==1)
            cout << "Small ";
        else if(size==2)
            cout << "Medium ";
        else if(size==3)
            cout << "Large ";
        if(type==1)
            cout << "deep dish "; 
        else if(type==2)
            cout << "hand-tossed ";
        else if(type==3)
            cout << "pan ";
        cout << "with "<<numToppings<<" toppings"<<endl;
    }
    float computePrice(){
        float price;
        if(size==1)
            price = 10+2*numToppings;
        else if(size==2)
            price = 14+2*numToppings;
        else if(size==3)
            price = 17+2*numToppings;
        return price;
    }
};




int main(){
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);
    Pizza pepperoni;
    //pepperoni.Pizza();
    pepperoni.outputDescription();
    cout << "The price is $"<<pepperoni.computePrice()<<endl;

    Pizza supreme(2,3,3);
    supreme.outputDescription();
    cout << "The price is $"<<supreme.computePrice()<<endl;
    

    supreme.setSize(1);
    supreme.setType(3);
    supreme.setNumToppings(2);
    supreme.outputDescription();
    cout << "The price is $"<<supreme.computePrice()<<endl;
    return 0;
}