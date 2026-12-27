#include <iostream>
#include <string>
using namespace std;

// class student{
//     //properties   
//     string name;  
//     float cgpa;
// public:
//     student(){
//         cout << "constructor is initiated succesfully";
//     }
//     void getpercentage(){
//         cout << (cgpa *10) << "% \n";
//     }
       
//     // // setters
//     // void setname(string nameval){
//     //     name=nameval;
//     // }
//     // void setcgpa(float cgpaval){
//     //     cgpa=cgpaval;
//     // }

//     // // getters
//     // string getname(){
//     //     return name;
//     // }
//     // float getcgpa(){
//     //     return cgpa;
//     // }
// };


// int main(){
//     student s1; // object
//     // cout << sizeof(s1) << endl;
//     // // s1.name = "pratham";
//     // // s1.cgpa = 9.2;
//     // // cout << s1.name << endl;
//     // // cout << s1.cgpa << endl;
//     // s1.setname("pratham");
//     // s1.setcgpa(9.2);

//     // cout << s1.getname() << endl;
//     // cout << s1.getcgpa() << endl;
//     return 0;
// }


// class student{
// public:    
//     string name;
//     float cgpa;
//     void getpercentage(){
//         cout << (cgpa*10) << "%\n";
//     }
// };

// int main(){
//     student s1;
//     s1.name = "pratham";
//     s1.cgpa = 9.2;
//     cout << s1.name << endl;
//     s1.getpercentage();
//     return 0;
// }



// class car{
// // all this comes under encapsulation -- data/property/member + method
//     string name;
//     string color;
// public:
// // constructor without any parameter 
//     car(){
//         cout << "constructor without parameter\n";
//     }
// // constructor with parameter  
//     car(string namevalue , string color){
//         cout << "constructor is called , object being created .. \n";
//         name = namevalue;
//         this->color = color; // (this) is a special pointer
//     }
//     // methods 
//     void start(){
//         cout << "car has started..\n";
//     }

//     void stop(){
//         cout << "car has stopped..\n";
//     }
   
//     //getter 
//     string getname(){
//         return name;
//     }
//     string getcolor(){
//         return color;
//     }
// };

// int main(){
//     // object
//     car c1{"maruti 800","white"};
//     // using getter to print values 
//     cout << "car name:--- "<< c1.getname() << endl;
//     cout << "car color:--- "<< c1.getcolor() << endl;
//     return 0;
// }


// constructor with parameter
// class student{
// public:
//     string name;
//     float cgpa;
//     student(string name , float cgpa){
//         cout << "------prameterised constructor------\n";
//         this->name = name;
//         this->cgpa = cgpa;
//     }
// };
// int main(){
//     student s1{"pratham",9.2};
//     cout << s1.name << endl;
//     cout << s1.cgpa << endl;
//     return 0;
// }



// class user{
// private:    
//     int id;
//     string password;
// public:
//     string username;
//     // parameterised constructor
//     user(int id){
//         cout << "constructor is called , this is paramaterised constructor\n";
//         this->id = id;
//     }
//     //setter
//     void setpassword(string password){
//         this->password = password;
//     }
//     // getter
//     string getpassword(){
//         return password;
//     }
// };

// int main(){
//     user user1{101};
//     user1.username="pratham";
//     user1.setpassword("abcd");

//     cout << "username : -- " << user1.username << endl;
//     cout << "password : -- " << user1.getpassword() << endl;
//     return 0 ;
// }



// // copy constructor 
// class car{
// public:
//        string name;
//        string color;
//        // normal constructor with parameters  for c1 
//        car(string name , string color){
//            cout << "normal parameterised constructor\n";
//            this->name = name;
//            this->color = color;
//        }
//        // custom copy constructor for other than c1 
//        car(car &original){
//            cout << "copying \n";
//            name = original.name;
//            color = original.color;

//        }
// };
// int main(){
//     car c1{"thar roxx" , "white"};
//     cout << c1.name << endl;
//     cout << c1.color << endl;
//     car c2(c1);
//     cout << c2.name << endl;
//     cout << c2.color << endl;
//     return 0;
// }



// class car{
// public:
//         string name;
//         string color;
//         int* mileage;
//         // normal constructor with parameters  for c1 
//         car(string name , string color , int mileage=12){
//            cout << "normal parameterised constructor\n";
//            this->name = name;
//            this->color = color;
//            this->mileage = new int;
//            *this->mileage = mileage;
//         }
//         ~car(){
//             cout << "----deleting----\n";
//             if(mileage!= NULL){
//                 delete mileage;
//                 mileage=NULL;
//             }
//         }
// };


// int main(){
//     car c1{"thar roxx" , "white"};
//     cout << c1.name << endl;
//     cout << c1.color << endl;
//     cout << *c1.mileage << endl;
//     return 0;
// }

// use of getters and setters only 
// class student{
//     string name;
//     float cgpa;
// public:
//     void setname(string name){
//         this->name = name;
//     }    
//     void setcgpa(float cgpa){
//         this->cgpa = cgpa;
//     }
//     string getname(){
//         return name;
//     }
//     float getcgpa(){
//         return cgpa;
//     }
// };

// int main(){
//     student s1;
//     s1.setname("pratham");
//     s1.setcgpa(9.2);
//     cout << s1.getname() << endl;
//     cout << s1.getcgpa() << endl;
//     return 0;
// }  



// polymorphism 
// class complex{
//     int real;
//     int img;
// public:
//     complex(int r , int i){
//         real = r;
//         img = i;
//     }   
//     void shownum(){
//         cout << real << " + " << img << "i \n";
//     }
//     // operator overloading
//     complex operator + (complex &obj){
//         int resreal = this->real + obj.real;
//         int resimg = this->img + obj.img;
//         complex c3(resreal , resimg);
//         return c3;
//     }
// };
// int main(){
//     complex c1{2,4};
//     complex c2{4,5};
//     complex c4{6,7};
//     c1.shownum();
//     c2.shownum();
//     c4.shownum();
//     complex c3 = c1 + c2;
//     complex c5 = c3 + c4;
//     c3.shownum();
//     c5.shownum();
//     return 0;
// }



// // run time polymorphism    --- function overhiding 
// class parent{
// public:
//       void show(){
//         cout << "parent class show .. \n";
//       }       
// };
// class child : public parent{
//     public:
//       void show(){
//         cout << "child class show .. \n";
//       }  
// };
// int main(){
//     child child1;
//     child1.show();
//     return 0;
// }


// virtual function 
// class parent{
// public:
//     void show(){
//         cout << "parent class show .. \n";
//     }   
//     virtual void hello(){
//         cout << "parent hello\n";
//     }    
// };
// class child : public parent{
// public:
//     void show(){
//         cout << "child class show .. \n";
//     }  
//     void hello(){
//         cout << "child hello";
//     }
// };
// int main(){
//     child child1;
//     parent *ptr;
//     ptr = &child1; // run time binding 
//     ptr->hello();
//     return 0;
// }



// abstraction
// abstract class
// class shape{
// public:
//     virtual void draw() = 0; // abstract func , pure virtual function
//     // object is not possible for the shape class
// };
// class circle : public shape{  // inheritance
// public:
//      void draw(){
//         cout << "draw circle\n";
//      }
// };
// class square : public shape{
// public:
//      void draw(){
//         cout << "draw square\n";
//      }
// };
// int main(){
//     circle cir1;
//     cir1.draw();
//     square squr;
//     squr.draw();
//     return 0;
// }



// static 
// class example{
// public:
//     static int x;
// };

// int example::x = 0;

// int main(){
//     example ex1;
//     example ex2;
//     example ex3;

//     cout << ex1.x++ << endl;
//     cout << ex2.x++ << endl;
//     cout << ex2.x++ << endl;
//     return 0;
// }



// friend function and class 
class A{
    string secret = "secret data";
    friend class B;
    friend void revealsecret(A &obj);
};
class B{
public:
    void showsecret(A &obj){
        cout << obj.secret << endl; 
    }
};
void revealsecret(A &obj){
    cout << obj.secret << endl;
}
int main(){
    A a1;
    B b1;
    b1.showsecret(a1);
    revealsecret(a1);
    return 0;
}