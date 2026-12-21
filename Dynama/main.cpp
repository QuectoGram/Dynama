// add librarys and more
#include "raylib.h"
#define WIN32_LEAN_AND_MEAN
#define Rectangle Win32Rectangle
#define CloseWindow Win32CloseWindow
#define ShowCursor Win32ShowCursor
#include <windows.h>
#undef Rectangle
#undef CloseWindow
#undef ShowCursor
#include "dynama.h"
#include <conio.h>
#include <iostream>
using namespace std;
// Start the code
int main() {
    SetConsoleOutputCP(CP_UTF8);
    int screenwidth = 1300;
    int screenheight = 1000;
    SetTraceLogLevel(LOG_NONE); 
    InitWindow(screenwidth, screenheight, "Dynama 1.3 ChristmasUpdate");
    SetTargetFPS(60);
    float x = 650;
    float y = 450;
    float speed = 5.0f;
    cout << R"-(
██████╗░██╗░░░██╗███╗░░██╗░█████╗░███╗░░░███╗░█████╗░  ░░███╗░░░░░██████╗░
██╔══██╗╚██╗░██╔╝████╗░██║██╔══██╗████╗░████║██╔══██╗  ░████║░░░░░╚════██╗
██║░░██║░╚████╔╝░██╔██╗██║███████║██╔████╔██║███████║  ██╔██║░░░░░░█████╔╝
██║░░██║░░╚██╔╝░░██║╚████║██╔══██║██║╚██╔╝██║██╔══██║  ╚═╝██║░░░░░░╚═══██╗
██████╔╝░░░██║░░░██║░╚███║██║░░██║██║░╚═╝░██║██║░░██║  ███████╗██╗██████╔╝
╚═════╝░░░░╚═╝░░░╚═╝░░╚══╝╚═╝░░╚═╝╚═╝░░░░░╚═╝╚═╝░░╚═╝  ╚══════╝╚═╝╚═════╝░
    )-" << endl;
    cout << "                                        by User123573 (QuectoGram)" << endl;
    cout << "Press I to get information about this game" << endl;
    cout << "Christmas Update!!!" << endl;
    // update
    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_I) || (_kbhit() && tolower(_getch()) == 'i')) {
            AddPopupInformation("Version: 1.1, Written in: C++ C Header, By: User123573 (QuectoGram) Licensed: MIT License.", "Information");
        }
        if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT)) x -= speed;
        if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) x += speed;
        if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP)) y -= speed;
        if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN)) y += speed;
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawRectangle(x, y, 150, 150, RED);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
