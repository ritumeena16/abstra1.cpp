//ABSTRACTION
//case2
//here we made one abstract class 
//and used multiple inheritance
//if we made D the parent of both sk and sk1
//then D separatally inherit with both sk and sk1
//so client gived order in two different shops
//because it is compulsory to override every method of class 
//so D(client) say to sk(shopkeeper1) to polish the shoes 
//and to sk1(shopkeeper2) to make the shoes
//that's why we used multiple inheritance
//D->sk->sk1
//sk make the shoes and sk2 ko polish kerne ko bol rha hai
//kyunki uske paas shoe banane ki machine to hai but polish kerne wali nahi
//and usne client se shoe banane aur polish kerne dono ke pese liye
//jbki uske paas sirf shoes banane kimachine thi
//so client bolega ki mene dono ke pese diye to muje dono chahiye
//tum karo ya kisi se kerwayo muje mtlb nahi hai aur shopkeeper se bol chal band ker dega kyunki usne jhuth bola
//ab shopkeeper dusre shopkeeper se polish kerwaega aur uske polish ke pese dega
//ab client shopkeeper se bol chal ker diya hai to wo seedhe shopkeeper 2 se shoes lega 
//islie hmne D ke ander sk(shopkeeper1) ki jgh sk1(shopkeeper2) ka reference dala kyunki client ko dono services chahiye

#include <iostream>
using namespace std;

class D{
    public:
    virtual void ms() = 0;
    virtual void ps() = 0;
};

class sk: public D{
    public:
    void ms(){
        cout<<"make shoes"<<endl;
    }
};

class sk1: public sk{
    public:
    void ps(){
        cout<<"polish shoes"<<endl;
    }
};

int main() {
   D *d = new sk1;
    d->ms();
    d->ps();
    return 0;
}