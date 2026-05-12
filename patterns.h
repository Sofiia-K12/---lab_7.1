#pragma once
#include <string>

using namespace std;

class OldPrinter {
public:
    string PrintText(string text);
};

class OldBlackWhitePrinter {
public:
    string BlackWhitePrint(string text);
};

class INewPrinter {
public:
    virtual string PrintDocument(string text) = 0;
    virtual ~INewPrinter() {}
};

class NewPrinter : public INewPrinter {
public:
    string PrintDocument(string text) override;
};

class PrinterAdapter : public INewPrinter {
private:
    OldPrinter* oldPrinter;

public:
    PrinterAdapter(OldPrinter* printer);
    string PrintDocument(string text) override;
};

class BWPrinterAdapter : public INewPrinter {
private:
    OldBlackWhitePrinter* bwPrinter;

public:
    BWPrinterAdapter(OldBlackWhitePrinter* printer);
    string PrintDocument(string text) override;
};