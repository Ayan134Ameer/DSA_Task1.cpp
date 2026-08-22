#include <iostream>
#include <cstring>
using namespace std;

class DocEditor{
    private:
        char* text;
    public:
        DocEditor(const char* content){
            text = new char[strlen(content)+1];
            strcpy(text,content);
        }

        ~DocEditor(){
            delete[] text;
        }

        DocEditor(const DocEditor &obj){
            text = new char[strlen(obj.text)+1];
            strcpy(text,obj.text);
        }

        DocEditor& operator=(const DocEditor &obj){
            if(this != &obj){
                delete[] text;
                text = new char[strlen(obj.text)+1];
                strcpy(text,obj.text);
            }
            return *this;
        }

        void setText(const char* content){
            delete[] text;
            text = new char[strlen(content)+1];
            strcpy(text,content);
        }

        void display(){
            cout << text << endl;
        }
};

int main() {
    DocEditor original("I am Ayan");
    DocEditor second(original);
    DocEditor third("");
    third = original;
    original.setText("Changing oruginal document");
    original.display();
    second.display();
    third.display();

    return 0;
}