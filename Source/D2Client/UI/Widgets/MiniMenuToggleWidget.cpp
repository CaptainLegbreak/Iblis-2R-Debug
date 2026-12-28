// Source/D2Client/UI/Widgets/MiniMenuToggleWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct Buffer;
struct Object_140385240;
struct Object_140699A10;
struct Object_143F58100;
struct S;


struct Object_140699A10
{
    char _unk0x00[0xB88];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0x27];
    unsigned char nBB0;                     // 0xBB0
};
struct Object_143F58100
{
    void* p00;                          // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                 // 0xB88
    char _unk0xB89[0x27];
    unsigned char nBB0;                 // 0xBB0
};
struct S
{
    char base;                              // 0x00
    char _unk0x01[0xF];
    char f2;                                // 0x10
    void* qword18;                          // 0x18
    char f1;                                // 0x20
    char _unk0x21[0x7];
    char f3;                                // 0x28
    char _unk0x29[0x27];
    char n50;                               // 0x50
    char _unk0x51[0x2F];
    char n80;                               // 0x80
    char _unk0x81[0x7];
    char n88;                               // 0x88
    char _unk0x89[0xF7];
    char n180;                              // 0x180
    char _unk0x181[0x27];
    char n1A8;                              // 0x1A8
    char _unk0x1A9[0x57];
    char n200;                              // 0x200
    char _unk0x201[0x62F];
    char n830;                              // 0x830
    char _unk0x831[0x27];
    char n858;                              // 0x858
    char _unk0x859[0x32F];
    char nB88;                              // 0xB88
    char _unk0xB89[0x27];
    char nBB0;                              // 0xBB0
};

extern unsigned char g_00000001489C8D0E;   // 0x00000001489C8D0E
extern char g_00000001489C8D68[];   // 0x00000001489C8D68





// 0x0000000143F57F10
void sub_0000000143F57F10(MiniMenuToggleWidget* pThis)
{
    if (sub_00000001404032B0(20))
    {
        sub_0000000140699A10((Object_140699A10*)pThis, &pThis->m_openedTooltip.pData);
        void* pLocal1;
        Object_140385240* pLocal2 = (Object_140385240*)(&pLocal1);
        void* pLocal3 = sub_0000000140385240(pLocal2, g_00000001489C8D0E);
        void* pLocal4;
        Object_140385240* pLocal5 = (Object_140385240*)(&pLocal4);
        void* pLocal6 = sub_0000000140385240(pLocal5, g_00000001489C8D0E);
        sub_00000001415DAFF0((D2UIWidgetStrc*)pThis, 2, 3, pLocal6, pLocal3);
        return;
    }
    sub_0000000140699A10((Object_140699A10*)pThis, &pThis->m_closedTooltip.pData);
    void* pLocal7;
    Object_140385240* pLocal8 = (Object_140385240*)(&pLocal7);
    void* pLocal9 = sub_0000000140385240(pLocal8, g_00000001489C8D0E);
    void* pLocal10;
    Object_140385240* pLocal11 = (Object_140385240*)(&pLocal10);
    void* pLocal12 = sub_0000000140385240(pLocal11, g_00000001489C8D0E);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pThis, 0, 1, pLocal12, pLocal9);
}

// 0x0000000143F58100
void* Object_143F58360(MiniMenuToggleWidget* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C8D68;
    sub_0000000140339830(&pThis->m_closedTooltip.pData);
    sub_0000000140339830(&pThis->m_openedTooltip.pData);
    return (Object_143F58100*)pThis;
}

// 0x0000000143F581E0
void sub_0000000143F581E0(MiniMenuToggleWidget* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_openedTooltip.pData);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_closedTooltip.pData);
    sub_0000000140743EA0((Object_1415E6640*)pThis);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F582A0
