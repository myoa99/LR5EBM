#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    ULARGE_INTEGER freeBytes, totalBytes, totalFree;

    if (GetDiskFreeSpaceExA("C:\\", &freeBytes, &totalBytes, &totalFree)) {
        cout << "Inf about C:\\" << endl;
        cout << "Obshiy obiem: " << totalBytes.QuadPart / (1024.0 * 1024.0 * 1024.0) << " gb" << endl;
        cout << "svobodno: " << freeBytes.QuadPart / (1024.0 * 1024.0 * 1024.0) << " gb" << endl;
    }
    else {
        cout << "ERROR" << endl;
    }

    return 0;
}