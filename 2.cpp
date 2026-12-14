#include <iostream>
#include <cstring>

using namespace std;

class Document{

    char* text;

    public:

        Document(const char* t){
            this->text = new char[strlen(t) + 1];
            strcpy(text, t);
        }

        ~Document(){
            delete[] text;
        }

        Document(const Document& other){
            text = new char[strlen(other.text + 1)];
            strcpy(text, other.text);
        }

        Document& operator= (const Document& other){
            if (this == &other) return *this;

            delete[] text;
            text = new char[strlen(other.text + 1)];
            strcpy(text, other.text);
            return *this;
        }

        void print(){
            cout << text << endl;
        }

        void set_text(const char*  t){
            delete[] text;
            text = new char[strlen(t) + 1];
            strcpy(text, t);
        }

};

int main(){

    Document D1("Hassan Ali Khan");
    Document D2 = D1;
    Document D3("Momin Faisal");
    D3 = D1;
    D1.set_text("Mohammed Hunain");
   
    cout << "--- Verification ---" << endl;
    cout << "D1 (Original - Modified): "; D1.print();
    cout << "D2 (Copy Constructor)   : "; D2.print();
    cout << "D3 (Copy Assignment)    : "; D3.print();




    return 0;
}