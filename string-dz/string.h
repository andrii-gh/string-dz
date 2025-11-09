#include <iostream>
using namespace std;

class String {
    char* str;
    int size;
    static int count; 

public:

    String();                     
    String(int size);                
    String(const char* text);       
    String(const String& other);     
    ~String();                       


    void input();                    
    void show() const;              

    String concat(const String& obj) const;  
    String common(const String& obj) const;  


    static int getCount();         


    static int compare(const String& s1, const String& s2); 
    static void sort(String arr[], int n);                  
};
