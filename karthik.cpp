#include<iostream>
using namespace std;
class book {
 public:
    string title;
    string author;
    float Price;
    void display() {
        cout<<"title:"<<title
        <<", Author:"<<author<<",author"
        <<",Price:Rs."<<Price<<endl;
        }
    };
       
    int main(){
        Book b1,b2;
        b1.title="c++ programming";
        b1.author="Bjarne Stroustrup";
        b1.Price=750.50;
        b2.title="Data Structures";
        b2.author="Marks Allen Weiss";
        b2.Price=600.75;
        b1.display();
        b2.display();
        return 



