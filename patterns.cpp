#include "patterns.h"
#include <iostream>

string OldPrinter::PrintText(string text) {
    return "Старий принтер друкує TXT: " + text;
}

string OldBlackWhitePrinter::BlackWhitePrint(string text) {
    return "Чорно-білий принтер: " + text;
}

string NewPrinter::PrintDocument(string text) {
    return "Новий PDF принтер: " + text;
}

PrinterAdapter::PrinterAdapter(OldPrinter* printer) {
    oldPrinter = printer;
}

string PrinterAdapter::PrintDocument(string text) {

    cout << "[LOG] Конвертація PDF -> TXT" << endl;

    string converted = "[TXT VERSION] " + text;

    return oldPrinter->PrintText(converted);
}

BWPrinterAdapter::BWPrinterAdapter(OldBlackWhitePrinter* printer) {
    bwPrinter = printer;
}

string BWPrinterAdapter::PrintDocument(string text) {

    cout << "[LOG] Конвертація в чорно-білий режим" << endl;

    return bwPrinter->BlackWhitePrint(text);
}