#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    string command;

    cout << "===== Simple Command Runner =====" << endl;

    while(true)
    {
        cout << "\nEnter Command (type exit to quit): ";
        getline(cin, command);

        if(command == "exit")
        {
            cout << "Exiting Program..." << endl;
            break;
        }

        int result = system(command.c_str());

        if(result != 0)
        {
            cout << "Error: Invalid Command or Execution Failed." << endl;
        }
    }

    return 0;
}