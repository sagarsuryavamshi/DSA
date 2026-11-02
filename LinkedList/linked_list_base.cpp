#include <iostream>
using namespace std;

struct Listnode{
    int data ; 
    Listnode *next ; 

    Listnode(int i){
        data = i ;
        next = nullptr ;
    }
};

int main(){
    int n ;
    cin >> n ;

    int inputTemp ;

    Listnode *head = nullptr ;
    Listnode *temp = nullptr ;

    for(int i =0;i<n;i++){
        cin >> inputTemp ;
        if(head == nullptr){;
        head = new Listnode(inputTemp) ;
        temp = head ;
    } else {
        temp->next = new Listnode(inputTemp) ;
        temp = temp->next ;
    }
    }
    while(head!=nullptr){
        cout << head->data << " -> " ;
        head = head->next ;  
    }
    cout << "nullptr" ;
    cout << "\ntemp-> " << temp->data ;
    return 0 ;

}