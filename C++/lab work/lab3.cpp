#include <iostream>
using namespace std;

class student{
    public:
        int id;
        string name;
        char grade[2];

        void getdetail(){
           cout << "enter id  : -- " ;
           cin >> id;
           cout << "enter name  : -- " ;
           cin >> name;
           cout << "enter grade : -- " ;
           cin >> grade;   
        }

        void printdetail(){
            cout << "id : -- " << id << endl ;
            cout << "Name : -- "<< name << endl ;
            cout << "Grade  : -- " << grade<< endl ;
        }
};

int main(){
    student s[3];
    for(int i=0 ; i<3 ; i++){
        s[i].getdetail();
    }
    for(int j=0 ; j<3 ; j++){
        s[j].printdetail();
    }
    return 0;
}
#include <iostream>
#include <vector>

using namespace std;

class Chai {
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        // deligating constructor

        Chai(string name): Chai(name, 1, {"Water", "tea leaves"}){}

        // main Constructor
        Chai(string name, int serve, vector<string> ingr){
            teaName = name;
            servings = serve;
            ingredients = ingr;

            cout << "Main Constructor called!" << endl;
        }

        void displayChaiDetails(){
        cout << "Tea Name: " << teaName << endl;
        cout << "Servings: " << servings << endl;
        cout << "Ingredients: " ;
        for(string ingridient : ingredients){
            cout << ingridient << " ";
        }
        cout << endl;
        }
};

int main(){
    Chai quickChai("Quick chai");
    quickChai.displayChaiDetails();

    return 0;
}