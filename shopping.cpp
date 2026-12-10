#include<iostream>
using namespace std;
 const int m =50;
class items{
int itemcode[m];
float price[m];
int count;
public:
void cnt(){count =0;}
void getdata(); 
void deletedata();
void displayitems();
void displaysum();

};
void items::getdata(){
cout<<"Enter item code:";
cin>>itemcode[count];
cout<<"Item cost:";
cin>>price[count];
count++;
}
void items::deletedata(){
    int a;
    cout<<"Enter item code:";
    cin>>a;
    for(int i =0;i<count;i++){
        if(price[i]==a)
        price[i]=0;
    }
}
void items::displaysum(){
    float sum =0;
    for(int i =0;i<count;i++){
        sum +=price[i];
    }
    cout<<" Total Price of items are:"<<sum<<endl;
}
void items::displayitems(){
    cout<<"\nCode price\n";
    for(int i =0;i<count;i++){
        cout<<"\n"<<itemcode[i];
        cout<<"\n"<<price[i];

    }
    cout<<"\n";
}
int main(){
    items order;
    order.cnt();
    int x;
    do{
        cout<<"You can do the following;"<<"ENter appropriate number\n";
        cout<<"\n 1:Add an item ";
        cout<<"\n 2:Display total value ";
        cout<<"\n 3:Delete an item";
        cout<<"\n 4:Display total items";
        cout<<"\n 5:Quit";
        cout<<"\n\nWhat is your option:";
        cin>>x;
        switch(x){
            case 1:order.getdata();break;
            case 2:order.displaysum();break;
            case 3:order.deletedata();break;
            case 4:order.displayitems();break;
            case 5:break;
            default:
            cout<<"Error in input,try again!!\n";
        }
    }while(x!=5);
}

