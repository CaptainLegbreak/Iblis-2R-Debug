// Source/D2Client/UI/Widgets/RuleDetailsListItemContainer.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct Buffer;
struct Object_143F20CC0;
struct Object_143F20D00;
struct Object_143F20DC0;
struct S;
struct sub_00000001415F2B80_Object;


struct Object_143F20CC0
{
    char _unk0x00[0x880];
    void* p880;                             // 0x880
};
struct Object_143F20D00
{
    char _unk0x00[0x888];
    void* p888;                             // 0x888
};
struct Object_143F20DC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x27];
    unsigned char n858;                     // 0x858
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
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x830];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x27];
    unsigned char n858;                     // 0x858
    char _unk0x859[0x27];
    void* p880;                             // 0x880
    void* p888;                             // 0x888
};

extern char g_00000001489BFA78[];   // 0x00000001489BFA78





// 0x0000000143F20B10
void sub_0000000143F20B10(RuleDetailsListItemContainer* pThis)
{
    sub_00000001415B01F0(pThis);
    pThis->p880 = sub_000000014072BA60(pThis, c_str(&pThis->m_topWidgetName.pData));
    pThis->p888 = sub_000000014072BA60(pThis, c_str(&pThis->m_bottomWidgetName.pData));
    if (!pThis->p880 || !pThis->p888)
        LogWrite((void*)((char const*)"RuleDetailsListItemContainer"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\RuleDetailsListItemContainer.cpp"), 22, (void*)((char const*)"Missing Top or Bottom Focus Widget"));
}

// 0x0000000143F20CC0
void sub_0000000143F20CC0(Object_143F20CC0* pArg1)
{
    if (pArg1->p880)
        sub_00000001415E7330(pArg1->p880);
}

// 0x0000000143F20D00
void sub_0000000143F20D00(Object_143F20D00* pArg1)
{
    if (pArg1->p888)
        sub_00000001415E7330(pArg1->p888);
}

// 0x0000000143F20DC0
void* sub_0000000143F20DC0(RuleDetailsListItemContainer* pThis, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489BFA78;
    sub_0000000140339830(&pThis->m_topWidgetName.pData);
    sub_0000000140339830(&pThis->m_bottomWidgetName.pData);
    return (Object_143F20DC0*)pThis;
}

// 0x0000000143F20EA0
void sub_0000000143F20EA0(RuleDetailsListItemContainer* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_bottomWidgetName.pData);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&pThis->m_topWidgetName.pData);
    sub_0000000141614670(pThis);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F20F60
