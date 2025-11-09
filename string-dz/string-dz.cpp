#include "string.h"

int main() {


    String s1("Program");
    String s2("C++");

    cout << "s1 = "; s1.show();
    cout << "s2 = "; s2.show();


    String s3 = s1.concat(s2);
    cout << "Concatenation: "; s3.show();


    String s4("programming");
    String s5("language");
    String s6 = s4.common(s5);
    cout << "Common: "; s6.show();


    cout << "Compare (s1 vs s2): " << String::compare(s1, s2) << endl;


    String arr[3] = { String("banana"), String("apple"), String("cherry") };
    String::sort(arr, 3);
    cout << "Sorted: ";
    for (int i = 0; i < 3; i++) {
        arr[i].show();
    }

    cout << "Current objects: " << String::getCount() << endl;

    //якась помилка нерозумію де
}
