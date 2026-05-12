#include <iostream>
#include <windows.h>
#include "patterns.h"

using namespace std;

class User {
public:
    static void SendToPrinter(INewPrinter* printer, string text) {
        cout << printer->PrintDocument(text) << endl;
        cout << endl;
    }
};

int main() {

    SetConsoleOutputCP(65001);

    NewPrinter* newPrinter = new NewPrinter();

    OldPrinter* oldPrinter = new OldPrinter();
    PrinterAdapter* adapter = new PrinterAdapter(oldPrinter);

    OldBlackWhitePrinter* bwPrinter = new OldBlackWhitePrinter();
    BWPrinterAdapter* bwAdapter = new BWPrinterAdapter(bwPrinter);

    User::SendToPrinter(newPrinter, "Документ.pdf");

    User::SendToPrinter(adapter, "Документ.pdf");

    User::SendToPrinter(bwAdapter, "Документ.pdf");
   
    delete newPrinter;
    delete oldPrinter;
    delete adapter;
    delete bwPrinter;
    delete bwAdapter;


    getchar();
    return 0;
}