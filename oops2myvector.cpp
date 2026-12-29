#include<iostream>
using namespace std;

class Vector { 
public :
    
    int size = 1;
    int capacity = 1;
    int* arr;

    Vector(){
        int size = 0;
        int capacity =1;
        arr = new int ();

        
    }
    void add (int el){
        if (size==capacity){
           
            
            int* arr2 = new int[capacity*2];
            for(int i=0;i<size;i++){
                arr2[i] = arr[i];
                capacity++;
            }
            arr = arr2;
        }
        arr[size] = el;
        size++;
    }
    void print (){
        for(int i= 0;i<size;i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    };

int main (){
     Vector v1;
     v1.add(2);
     v1.print();
     cout << v1.size << " "<< v1.capacity << endl ;
    
    return 0;
}