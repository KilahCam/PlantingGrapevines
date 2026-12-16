#include <iostream>
using namespace std;

int main()
{
    int rowLength, endSpace, vineSpace, vines;

    cout << "Enter the length of the row in feet: ";
    cin >> rowLength;

    cout << "Enter the space used by an end-post assembly: ";
    cin >> endSpace;

    cout << "Enter the space between the grapevines: ";
    cin >> vineSpace;

    vines = (rowLength - (2 * endSpace)) / vineSpace;

    cout << "The number of grapevines that will fit is: "
         << vines << endl;

    return 0;
}