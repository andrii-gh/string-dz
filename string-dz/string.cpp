#include "string.h"
#include <iostream>
using namespace std;

int String::count = 0;

//length
int myLength(const char* text) {
    int len = 0;
    while (text[len] != '\0') len++;
    return len;
}

//copy
void myCopy(char* dest, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

//concatenate 2s
void myConcat(char* dest, const char* src) {
    int i = 0;
    while (dest[i] != '\0') i++;
    int j = 0;
    while (src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
}


int myCompare(const char* a, const char* b) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] > b[i]) return 1;
        if (a[i] < b[i]) return -1;
        i++;
    }
    if (a[i] == '\0' && b[i] == '\0') return 0;
    if (a[i] == '\0') return -1;
    return 1;
}

//80 symbols
String::String() {
    size = 80;
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}


String::String(int s) {
    size = s;
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}


String::String(const char* text) {
    size = myLength(text);
    str = new char[size + 1];
    myCopy(str, text);
    count++;
}


String::String(const String& other) {
    size = other.size;
    str = new char[size + 1];
    myCopy(str, other.str);
    count++;
}


String::~String() {
    delete[] str;
    count--;
}


void String::input() {
    char buffer[1024];
    cout << "Enter string: ";
    cin.getline(buffer, 1024);
    delete[] str;
    size = myLength(buffer);
    str = new char[size + 1];
    myCopy(str, buffer);
}


void String::show() const {
    cout << str << endl;
}


String String::concat(const String& obj) const {
    int newSize = size + obj.size;
    char* newStr = new char[newSize + 1];
    newStr[0] = '\0';
    myCopy(newStr, str);
    myConcat(newStr, obj.str);
    String result(newStr);
    delete[] newStr;
    return result;
}


String String::common(const String& obj) const {
    char temp[1024];
    int k = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < obj.size; j++) {
            if (str[i] == obj.str[j]) {
                temp[k++] = str[i];
                break;
            }
        }
    }
    temp[k] = '\0';
    String result(temp);
    return result;
}


int String::getCount() {
    return count;
}


int String::compare(const String& s1, const String& s2) {
    return myCompare(s1.str, s2.str);
}


void String::sort(String arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (compare(arr[j], arr[j + 1]) > 0) {
                String temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
