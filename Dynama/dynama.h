#pragma once
#include <windows.h>
#include <limits>
#include <iostream>
inline void AddPopupInformation(const char* message, const char* title){
    MessageBoxA(NULL,message, title, MB_OK | MB_ICONINFORMATION);
}
inline void AddSignature(){
    using namespace std;
    cout<<"Enter Your Name: ";
    string name;
    cin >> name;
    cout<<"Your Name: "<<name<<endl;
}
