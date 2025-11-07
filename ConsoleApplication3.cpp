#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    MEMORYSTATUS mem;
    mem.dwLength = sizeof(mem);
    GlobalMemoryStatus(&mem);

    cout << "Vsego fiz pamyati: " << mem.dwTotalPhys / (1024 * 1024) << " mb" << endl;
    cout << "Dostupno fiz pamyati: " << mem.dwAvailPhys / (1024 * 1024) << " mb" << endl;
    cout << "Vsego virt pamyati: " << mem.dwTotalVirtual / (1024 * 1024) << " mb" << endl;
    cout << "Dostupno virt pamyati: " << mem.dwAvailVirtual / (1024 * 1024) << " mb" << endl;

    return 0;
}