#pragma once
// The QA debug tools (D2Client/Debug/DebugPanel.cpp): a panel with a button for each of its windows.
#include "blz/function.h"
#include "blz/string.h"
#include "blz/vector.h"

struct DebugWindow
{
    DebugWindow(blz::string sName, blz::function<void()> fnDraw) : bOpen(false), sName(sName), fnDraw(fnDraw), nFlags(0) {}
    DebugWindow(blz::string sName, blz::function<void()> fnDraw, int nFlags) : bOpen(false), sName(sName), fnDraw(fnDraw), nFlags(nFlags) {}

    bool bOpen;                             // 0x00
    blz::string sName;                      // 0x08
    blz::function<void()> fnDraw;           // 0x30
    int nFlags;                             // 0x58  ImGui's window flags
};

struct DebugPanel
{
    bool bOpen;                             // 0x00
    blz::vector<DebugWindow> tWindows;      // 0x08
    unsigned char n20;                      // 0x20
};

// The windows that keep something. Their members are in the functions that use them (Object_140677370, Object_140677CB0).
struct DebugItemSpawner
{
    DebugItemSpawner();                     // 0x0000000140677370
    DebugItemSpawner(const DebugItemSpawner& x);            // 0x00000001406771B0
    DebugItemSpawner(DebugItemSpawner&& x); // 0x0000000140676FF0
    ~DebugItemSpawner();                    // 0x0000000140679960

    long long a00[0x8F];                    // 0x00
};
struct DebugTargetDummies
{
    DebugTargetDummies();                   // 0x0000000140677CB0
    DebugTargetDummies(const DebugTargetDummies& x);        // 0x0000000140677C10
    DebugTargetDummies(DebugTargetDummies&& x);             // 0x0000000140677B70
    ~DebugTargetDummies();                  // 0x0000000140679BA0

    long long a00[0x400];                   // 0x00
};
