#include <bits/stdc++.h>
using namespace std;


class Node{
public:
    string key;
    int val;
    Node* next;

    Node(string key , int val){
        this->key = key;
        this->val = val;
        next = NULL;
    }

    ~Node(){
        if(next != NULL){
            delete next;
        }
    }
};

class HashTable{
    int totsize;
    int currsize;
    Node** table;

    int hashFunction(string key){
        int idx = 0;

        for(int i=0 ; i<key.size() ; i++){
            idx = idx + (key[i] * key[i])%totsize;
        }
        return idx;
    }
    
    void rehash(){
        Node** oldTable = table;
        int oldSize = totsize;

        totsize = 2 * totsize;
        table  = new Node*[totsize];

        for(int i=0 ; i<totsize ; i++){
            table[i] = NULL;
        }
        
        // copy old value
        for(int i=0 ; i<oldSize ; i++){
            Node* temp = oldTable[i];
            while(temp != NULL){
                insert(temp->key , temp->val);
                temp = temp->next;
            }

            if(oldTable[i] != NULL){
                delete oldTable[i];
            }
        }

        delete oldTable;
    }

public:
    HashTable(int size = 5) {
        totsize = size;
        currsize = 0;

        table = new Node*[totsize];

        for(int i=0 ; i<totsize ; i++){
            table[i] = NULL;
        }
        
    }   

    void insert(string key , int val){     //O(1)
        int idx = hashFunction(key);

        Node* newNode = new Node(key , val);
        Node* head = table[idx];

        newNode->next = head;
        head = newNode;

        currsize++;

        double lambda = currsize/(double)totsize;
        if(lambda > 1){
            rehash();       // O(n) -> worst
        }
    }

    void remove(string key){

    }

    int search(string key){

    }
};

int main(){
    HashTable ht;



}