# Dynama 1.3
Dynama is a open source Game like [SquareGame](https://github.com/QuectoGram/SquareGame-2.1-Pre-Release-1) but with better features.

Features: Added Signature

# Made With
C++ and C Header.
# License
Licensed : MIT, APACHE, GPL3.0.
____________________________________________________________________________________________________________
# Changes
Added Signature on C++ Code And C Header Code
```cpp
#include "dynama.h"
int main(){
   AddSignature();
   return 0;
}
   
```
```cpp
#pragma once
#include <limits>
#include <iostream>
inline void AddSignature(){
    using namespace std;
    cout<<"Enter Your Name: ";
    string name;
    cin >> name;
    cout<<"Your Name: "<<name<<endl;
}
```
____________________________________________________________________________________________________________
# Websites
Orignal Website: https://quectogram.github.io/QuectoGram/SquareGame/

________________________________________________________________________________________________________
# Works on
Linux and Windows
