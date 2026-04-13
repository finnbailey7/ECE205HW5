#include <iostream>
#include <cmath>
using namespace std;

class PrimeNumber{
    private:
        int num;
    public:
    PrimeNumber();
    PrimeNumber(int n);
    int getNum(){
        return num;
    }
    void setNum(int n){
        num = n;
    }

    friend PrimeNumber operator++(PrimeNumber& p);
    friend PrimeNumber operator--(PrimeNumber& p);

};

PrimeNumber operator++(PrimeNumber& p){
    p.num++;
    for(int i = 2; i <= sqrt(p.num); i++){
        if(p.num % i == 0){
            p.num++;
            i = 1;
        }
    }
    return p;
}

PrimeNumber operator--(PrimeNumber& p){
    p.num--;
    for(int i = 2; i <= sqrt(p.num); i++){
        if(p.num % i == 0){
            p.num--;
            i = 1;
        }
    }
    return p;
}

int main(){
    PrimeNumber prime(11);
    cout << "Current prime number: " << prime.getNum() << endl;
    ++prime;
    cout << "Next prime number: " << prime.getNum() << endl;
    --prime;
    --prime;
    cout << "Previous prime number: " << prime.getNum() << endl;
    return 0;
}

PrimeNumber::PrimeNumber(){
        num = 2;
    }

PrimeNumber::PrimeNumber(int n){
        num = n;
    }