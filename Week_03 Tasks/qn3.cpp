#include <iostream>
#include <string>

using namespace std;

class Node{
    public:
        string name;
        Node* next;

        Node(string n){
            name = n;
            next = nullptr;
        }
};

class Circular_Linked_list{
    private:
        Node* head;
        Node* tail;

    public:
        Circular_Linked_list(){
            head = nullptr;
            tail = nullptr;
        }

        ~Circular_Linked_list(){
            if(head == nullptr) return;
            Node* curr = head->next;
            while(curr != head){
                Node* nextnode = curr->next;
                delete curr;
                curr = nextnode;
            }
            delete head;
        }

        void insertPlayer(string playerName){
            Node* newnode = new Node(playerName);

            if(head == nullptr){
                head = newnode;
                tail = newnode;
                newnode->next = head;   
                return;
            }

            tail->next = newnode;
            newnode->next = head;      
            tail = newnode;
        }

        void Display_all(){
            if(head == nullptr){
                cout << "List is empty!\n";
                return;
            }
            Node* temp = head;
            do{
                cout << temp->name << " -> ";
                temp = temp->next;
            } while(temp != head);
            cout << "(back to " << head->name << ")\n";
        }

        void removePlayers(){
            if(head == nullptr || head->next == head){
                return;   
            }

            Node* prev = head;
            while(prev->next != head){
                prev = prev->next;
            }
            Node* curr = head;

            while(curr->next != curr){   
                for(int i = 0; i < 2; i++){
                    prev = curr;
                    curr = curr->next;
                }

                cout << "Eliminated: " << curr->name << endl;

                prev->next = curr->next;
                if(curr == head){
                    head = curr->next;   
                }

                Node* toDelete = curr;
                curr = curr->next;       
                delete toDelete;
            }

            head = curr;        
            head->next = head;  
            tail = head;
        }

        string getSurvivor(){
            return (head != nullptr) ? head->name : "No players!";
        }
};

int main(){
    Circular_Linked_list team;
    team.insertPlayer("Babar Azam");
    team.insertPlayer("M. Rizwan");
    team.insertPlayer("Fakhar Zaman");
    team.insertPlayer("Shaheen Afridi");
    team.insertPlayer("Haris Rauf");
    team.insertPlayer("Naseem Shah");

    team.Display_all();
    team.removePlayers();
    string Remaining = team.getSurvivor();
    cout << "Final Player Remaining: " << Remaining;
    

    return 0;
}