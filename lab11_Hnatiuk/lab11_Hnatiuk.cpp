#include <iostream>
using namespace std;
#include "windows.h";
#include <algorithm>;

int main()
{   /*
    //Task 1
    int a, b, c;
    int *p_a, *p_b, *p_c;
    p_a = &a;
    p_b = &b;
    p_c = &c;

    cout << "Please enter an int value of a: ";
    cin >> *p_a;

    *p_a *= *p_a;
    cout << "a after multiplication: " << *p_a << endl;


    cout << "\nPlease enter an int value of b: ";
    cin >> *p_b;

    cout << "\nPlease enter an int value of c: ";
    cin >> *p_c;

    swap(*p_b, *p_c);
    cout << "b and c after swap: " << "b = " << *p_b << ", c = " << *p_c << endl;
    */

    /*
    //Task 2
    char* p_a;
    p_a = new char;

    char* p_b = new char;

    *p_a = 'A';

    cout << "Please enter a character: ";
    cin >> *p_b;
    
    cout << "p_a: " << *p_a << endl;
    cout << "p_b: " << *p_b << endl;
    delete p_a, p_b;
    */

    /*
    //Task 3
    int n, m;

    cout << "Enter size of array x: " << endl;
    cin >> n;
    cout << "Enter size of array y: " << endl;
    cin >> m;

    int* x = new int[n];
    int* y = new int[m];

    //Масив x
    cout << "Enter elements of x:\n";
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }
    //Масив y
    cout << "Enter elements of y:\n";
    for (int i = 0; i < m; i++) {
        cin >> y[i];
    }

    int first = x[0];
    int count = 0;
    for (int i = 0; i < m; i++) {
        if (y[i]==first) {
            count++;
        }
    }

    cout << "Element " << first << " appears " << count << " times.";

    delete[] x;
    delete[] y;
    */
}

