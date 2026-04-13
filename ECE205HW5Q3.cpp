#include <iostream>
#include <vector>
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

class Order{
private:
    vector <Pizza> Pizzas;
public:
    void addPizza(Pizza piz){
        Pizzas.push_back(piz);
    }
    float computeTotal(){
        float total = 0;
        for(int i=0; i<Pizzas.size(); i++){
            total += Pizzas[i].computePrice();
        }
        return total;
    }
    void inputOrder(Order& order){
        cout << "How many pizzas would you like to order?" << endl;
        int numPizzas;
        cin >> numPizzas;
        for(int i=0; i<numPizzas; i++){
            cout << "Pizza " << i+1 << ":" << endl;
            cout << "Type (1: deep dish, 2: hand-tossed, 3: pan): ";
            int t;
            cin >> t;
            cout << "Size (1: small, 2: medium, 3: large): ";
            int s;
            cin >> s;
            cout << "Number of toppings: ";
            int n;
            cin >> n;
            Pizza piz(t,s,n);
            order.addPizza(piz);
        }
    }
    void displayOrder(Order& order){
        cout << "Your order:" << endl;
        for(int i=0; i<Pizzas.size(); i++){
            cout << "Pizza " << i+1 << ": ";
            Pizzas[i].outputDescription();
        }
    }
        
};

int main(){

    vector <Pizza> Pizzas;
    Order order;
    order.inputOrder(order);
    order.displayOrder(order);
    cout << "Total cost: $" << order.computeTotal() << endl;

}





