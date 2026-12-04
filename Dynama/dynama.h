#pragma once
#include <windows.h>
inline void AddPopupInformation(const char* message, const char* title){
    MessageBoxA(NULL,message, title, MB_OK | MB_ICONINFORMATION);
}
