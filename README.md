# Dynama 1.3 Christmas Update
Dynama is a open source Game like [SquareGame](https://github.com/QuectoGram/SquareGame-2.1-Pre-Release-1) but with better features.

Features: Added Christmas Update, change square to red for christmas

# Made With
C++ and C Header.
____________________________________________________________________________________________________________
# Changes
Changed Color to Red
```cpp
#include "raylib.h"
int main(){
   // Variables and Creating Window and Big Text Here
   while (!WindowShouldClose()){
        // Control here
        BeginDrawing();
        ClearBackground();
        DrawRectangle(x,y,150,150,RED);
        EndDrawing();
   }
   CloseWindow();
}
   
```
____________________________________________________________________________________________________________
