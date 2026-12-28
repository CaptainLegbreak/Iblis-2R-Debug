// Source/D2Client/UI/Widgets/RunButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"


struct Object_140385240;
struct Object_143F587E0;
struct Object_143F58B80;


struct Object_143F587E0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    unsigned char nB90;                     // 0xB90
    char _unk0xB91[0x3];
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    unsigned char nB9C;                     // 0xB9C
};
struct Object_143F58B80
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
};

extern unsigned char g_00000001489C8FD0;   // 0x00000001489C8FD0
extern char g_00000001489C9138[];   // 0x00000001489C9138





// 0x0000000143F587E0
void sub_0000000143F587E0(Object_143F587E0* pArg1, unsigned char nArg2)
{
    bool bLocal1 = nArg2 && sub_0000000140336790();
    if ((nArg2 ? !sub_00000001403681E0() ? 1 : 0 : sub_00000001403681E0()) != 0)
    {
        void* pLocal2;
        Object_140385240* pLocal3 = (Object_140385240*)(&pLocal2);
        void* pLocal4 = sub_0000000140385240(pLocal3, g_00000001489C8FD0);
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = sub_00000001403851E0(pLocal6, &pArg1->nB9C);
        sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, bLocal1 ? pArg1->nB98 : pArg1->nB94, pArg1->nB98, pLocal7, pLocal4);
        return;
    }
    void* pLocal9;
    Object_140385240* pLocal10 = (Object_140385240*)(&pLocal9);
    void* pLocal11 = sub_0000000140385240(pLocal10, g_00000001489C8FD0);
    void* pLocal12;
    void* pLocal13 = &pLocal12;
    void* pLocal14 = sub_00000001403851E0(pLocal13, &pArg1->nB90);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, bLocal1 ? pArg1->nB8C : pArg1->nB88, pArg1->nB8C, pLocal14, pLocal11);
}

// 0x0000000143F58B80
void* sub_0000000143F58B80(Object_143F58B80* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C9138;
    pArg1->nB88 = 0;
    pArg1->nB8C = 1;
    pArg1->nB90 = -1;
    pArg1->nB94 = 2;
    pArg1->nB98 = 3;
    pArg1->nB9C = -1;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F58D30
