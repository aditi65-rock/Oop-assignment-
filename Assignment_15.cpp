
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string filename, data;

    cout << "----- Document Management System -----";

    cout << "\n1. Create File";
    cout << "\n2. Update File";
    cout << "\n3. Read File";

    cout << "\nEnter your choice: ";
    cin >> choice;

    cout << "Enter File Name: ";
    cin >> filename;

    switch(choice)
    {
        case 1:
        {
            ofstream fout(filename, ios::out);

            cout << "Enter Document Content: ";
            cin.ignore();
            getline(cin, data);

            fout << data;

            fout.close();

            cout << "\nFile Created Successfully!";
            break;
        }

        case 2:
        {
            ofstream fout(filename, ios::app);

            cout << "Enter Content to Update: ";
            cin.ignore();
            getline(cin, data);

            fout << "\n" << data;

            fout.close();

            cout << "\nFile Updated Successfully!";
            break;
        }

        case 3:
        {
            ifstream fin(filename);

            if(!fin)
            {
                cout << "\nFile Not Found!";
                break;
            }

            cout << "\n----- File Content -----\n";

            while(getline(fin, data))
            {
                cout << data << endl;
            }

            fin.close();
            break;
        }

        default:
            cout << "\nInvalid Choice!";
    }

    return 0;
}
