#pragma once
// What the debug console (D2Client/Debug/DebugConsole.cpp) keeps: its lines and its commands.
#include "blz/string.h"
#include "blz/vector.h"

struct DebugConsoleLine
{
    blz::string sText;                      // 0x00
    unsigned char nColor = 0;               // 0x28
};

// The words a command could go on with. The function that finds them hands it back.
struct DebugConsoleCompletions
{
    blz::vector<blz::string> tWords;        // 0x00
    bool bLastWord;                         // 0x18  they stand for the last word, not for all behind the command
};

// Two blz::function: void(const vector<string>&), and DebugConsoleCompletions(const vector<string>&).
struct Object_1403B5500;                    // a function bound to nothing
struct DebugConsoleRun
{
    DebugConsoleRun(void (*pfnRun)(void*)); // 0x00000001403B2C60
    // iblis: differs a constructor by template, by its own signature
    DebugConsoleRun(Object_1403B5500 tRun);  // 0x00000001403B2C00
    // iblis: differs a constructor by template, by its own signature
    DebugConsoleRun(const DebugConsoleRun& x);   // 0x00000001403BF0F0
    DebugConsoleRun(DebugConsoleRun&& x);   // 0x00000001403BF0A0
    ~DebugConsoleRun();                     // 0x00000001403B62A0

    alignas(8) char _unk0x00[0x28];
};
struct DebugConsoleComplete
{
    DebugConsoleComplete();                 // 0x00000001403B5E00
    DebugConsoleComplete(const DebugConsoleComplete& x);   // 0x00000001403BF050
    DebugConsoleComplete(DebugConsoleComplete&& x);   // 0x00000001403BF000
    ~DebugConsoleComplete();                // 0x00000001403B6270

    alignas(8) char _unk0x00[0x28];
};
struct DebugConsoleCommand
{
    blz::string sName;                      // 0x00
    blz::string sHelp;                      // 0x28
    DebugConsoleRun fnRun;                  // 0x50
    DebugConsoleComplete fnComplete;        // 0x78
};
