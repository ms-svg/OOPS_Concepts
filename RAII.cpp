//  RAII Principle (Resource Acquisition Is Initialization)

/*
RAII = Resource को object की lifetime से bind करना:

जब object बनता है (constructor), तब resource allocate/open करो।

जब object destroy होता है (destructor), तब resource free/close करो।

bind the lifecycle of a resource that must be explicitly acquired and released to the lifetime of an object.

best example mutex -> lock guard bhi ho skta h .
*/

#include <iostream>
#include <fstream>
using namespace std;

class FileHandler {
    ifstream file;
public:
    FileHandler(const string& filename) {
        file.open(filename);
        if (!file.is_open()) throw runtime_error("File open failed");
        cout << "File opened\n";
    }
    ~FileHandler() {
        file.close();
        cout << "File closed\n";
    }
};

int main() {
    try {
        FileHandler fh("data.txt");
    } catch (...) {
        cout << "Error\n";
    }
}






/*
 without RAII
 #include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file;
    file.open("data.txt");

    if (!file.is_open()) {
        cout << "Error\n";
        return 1; // File open fail → manual return
    }

    cout << "File opened\n";

    // File ka use karna

    file.close(); // Manual close karna padta
    cout << "File closed\n";
}


*/


/*

“Agar constructor ke beech me exception aaye toh resource leak kaise prevent karoge?”
Answer: RAII + smart pointers + stack-based members.

*/
