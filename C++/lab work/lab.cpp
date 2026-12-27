#include <iostream>
using namespace std;


class employee{
    private:
           int id;
           string name;
           string occupation;
    public:
        void getdetail(){
            cout << "Enter id :-- " ;
            cin >> id;
            cout << "Enter Name :-- ";
            cin >> name;
            cout << "Enter Occupation :-- ";
            cin >> occupation;
        }
           
        void display(){
            cout << "ID : -- " << id << endl;
            cout << "Name : -- " << name << endl;
            cout << "Occupation : -- " << occupation << endl;
        }

        void display1(employee e){
            cout << "ID : -- " << e.id << endl;
            cout << "Name : -- " << e.name << endl;
            cout << "Occupation : -- " << e.occupation << endl;
        }
};

int main(){
    employee e1 , e2;
    e1.getdetail();
    e1.display();
    e2.display1(e1);
    return 0;
}