#pragma once
// What the debug console (D2Client/Debug/DebugConsole.cpp) keeps: its lines and its commands.
#include "blz/function.h"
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

typedef blz::function<void(const blz::vector<blz::string>&)> DebugConsoleRun;                       // the command and its words
typedef blz::function<DebugConsoleCompletions(const blz::vector<blz::string>&)> DebugConsoleComplete;
struct DebugConsoleCommand
{
    blz::string sName;                      // 0x00
    blz::string sHelp;                      // 0x28
    DebugConsoleRun fnRun;                  // 0x50
    DebugConsoleComplete fnComplete;        // 0x78
};
