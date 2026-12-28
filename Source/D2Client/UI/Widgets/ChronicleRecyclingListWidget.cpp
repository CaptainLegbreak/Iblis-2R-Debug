// Source/D2Client/UI/Widgets/ChronicleRecyclingListWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct Object_143F8FFB0;


struct Object_143F8FFB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2F8];
    void* p300;                         // 0x300
    int n308;                           // 0x308
};

extern char g_00000001489D4030[];   // 0x00000001489D4030





// 0x0000000143F8FFB0
void* Object_143F901E0(ChronicleRecyclingListWidget* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415A0060(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489D4030;
    pThis->p300 = 0;
    pThis->n308 = 0;
    return (Object_143F8FFB0*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F90120
