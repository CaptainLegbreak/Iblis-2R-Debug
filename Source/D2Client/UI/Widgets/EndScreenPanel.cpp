// Source/D2Client/UI/Widgets/EndScreenPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct Buffer;


struct Buffer
{
    char _unk0x00[0x28];
};






// 0x0000000143F93500
void sub_0000000143F93500(EndScreenPanel* pThis)
{
    void* pLocal1 = !sub_000000014036B040() ? (void*)"endgame2" : (void*)"endgame";
    Buffer tLocal2;
    sub_000000014376CC50(&tLocal2, (void*)"%s\\Palette\\%s\\pal.dat", "data\\global", pLocal1);
    Buffer tLocal3;
    sub_000000014376CC50(&tLocal3, (void*)"%s\\Palette\\%s\\pal.pl2", "data\\global", pLocal1);
    void* pLocal4 = c_str(&tLocal3);
    void* pLocal5 = c_str(&tLocal2);
    sub_00000001416D3B80(pLocal5, pLocal4);
    ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    ((void(*)(Buffer&))FreeBuffer)(tLocal2);
}

