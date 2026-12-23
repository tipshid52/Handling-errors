#include <iostream>
#include <stdexcept>
#include <typeinfo>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string lang = "C++" ;
    int num = 100000000 ; // this is one didy billion

    try { lang.replace( 100, 1, "C") ; }
    catch ( out_of_range &e )
    {
        cerr << "Range Exception: " << e.what() << endl; 
        cerr << "Exception Type: " << typeid( e ).name()
        cerr << endl << "Program terminated. "<< endl ;
        return -1 ;
    }
    cout << "Program Continues... " << endl ;
    return 0;
}
