#include <bits/stdc++.h>

using namespace std;


class A;
class B;
void swap(A&,B&);

class A{
private :

    int a;
    friend void swap(A& , B&);
    
public:

    A(int i){
        a =i;
    }
    void prt(){
        cout<<"a = "<<a<<endl;  
    }
    
};

class B{
private :

    int b;
    friend void swap(A& , B&);
    
public:

    B(int i){
        b =i;
        
    }
    void prt(){
        cout<<"b = "<<b<<endl;  
    }  
    
};

void swap(A& obj1,B& obj2){
    
    int temp = obj1.a;
    obj1.a = obj2.b;
    obj2.b = temp;
    
}

int main()
{
    cout<<"Hello World"<<endl;
    
    A obj1(5);
    B obj2(9);
    
    obj1.prt();
    obj2.prt();
    
    
    swap(obj1,obj2);
    
    
    obj1.prt();
    obj2.prt();
    

    return 0;
}
