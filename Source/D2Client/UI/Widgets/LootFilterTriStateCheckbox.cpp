// Source/D2Client/UI/Widgets/LootFilterTriStateCheckbox.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Frame_143F1EA40_1;
struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_143F1EA40;
struct Object_143F1EA40_1;
struct Object_143F1EA40_2;
struct Object_143F1EA40_5;
struct Object_143F1EA40_8;
struct Object_143F1EA40_9;
struct Object_143F1EF00;
struct Object_143F1EF70;
struct Object_143F1F210;


struct alignas(8) Object_143F1EA40_1
{
    void* _unk0x00[17];
};
struct alignas(8) Object_143F1EA40_8
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct alignas(8) Object_143F1EA40_2
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143F1EA40_5
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143F1EA40_9
{
    long long _unk0x00[36];
};
struct Frame_143F1EA40_1
{
    unsigned char nLocal1;
    unsigned short nLocal2;
    int nLocal4;
    void* pLocal3;
    Object_143F1EA40_1 tLocal6;
    Object_143F1EA40_1 tLocal9;
    Object_143F1EA40_1 tLocal7;
    Object_143F1EA40_1 tLocal10;
    Object_143F1EA40_8 tLocal11;
    char _unk9[8];
    Object_143F1EA40_2 tLocal5;
    Object_143F1EA40_5 tLocal8;
    Object_143F1EA40_9 tLocal12;
};
struct Object_143F1EA40
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x87];
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x6EF];
    unsigned short nCD0;                // 0xCD0
};
struct Object_143F1EF00
{
    void* p00;                              // 0x00
    char _unk0x08[0xCC8];
    short nCD0;                             // 0xCD0
};
struct Object_143F1EF70
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};

extern char g_00000001489BEF08[];   // 0x00000001489BEF08





// 0x0000000143F1EA40
void sub_0000000143F1EA40(Object_143F1EA40* pArg1)
{
    Frame_143F1EA40_1 tFrame1;
    if ((E8)(unsigned char)sub_0000000143F1F210((Object_143F1F210*)pArg1) == (E8)1)
    {
        sub_0000000143F1EC50(pArg1, 0);
    }
    else
    {
        sub_0000000143F1EC50(pArg1, 1);
    }
    tFrame1.nLocal1 = (unsigned char)sub_0000000143F1F210((Object_143F1F210*)pArg1);
    tFrame1.nLocal2 = pArg1->nCD0;
    tFrame1.pLocal3 = sub_0000000143F1EF70((Object_143F1EF70*)(&tFrame1.nLocal4), tFrame1.nLocal2, tFrame1.nLocal1);
    tFrame1.tLocal6 = *(Object_143F1EA40_1*)sub_000000014035B680_Arg(&tFrame1.tLocal5, (void*)"ToggleEntry", (void*)11);
    tFrame1.tLocal7 = tFrame1.tLocal6;
    tFrame1.tLocal9 = *(Object_143F1EA40_1*)sub_000000014035B680_Arg(&tFrame1.tLocal8, (void*)"LootFilterItemPanelMessage", (void*)26);
    tFrame1.tLocal10 = tFrame1.tLocal9;
    *(Object_143F1EA40_1*)(&tFrame1.tLocal11) = tFrame1.tLocal7;
    *(Object_143F1EA40_1*)(&tFrame1.tLocal11.n90) = tFrame1.tLocal10;
    sub_00000001406A3DF0((Object_1406A3DF0*)pArg1, sub_0000000143F1ED40(&tFrame1.tLocal12, &tFrame1.tLocal11.n90, &tFrame1.tLocal11, tFrame1.pLocal3));
    sub_0000000140356B90((Object_140356B90*)(&tFrame1.tLocal12));
    if (sub_0000000140699710(&pArg1->n558) && sub_0000000140699710(&pArg1->n5E0))
    {
        UISystem::Broadcast(&pArg1->n558);
    }
}

// 0x0000000143F1EC50
void sub_0000000143F1EC50(void* pArg1, unsigned char nArg2)
{
    sub_00000001416ACB40(pArg1, nArg2);
}

// 0x0000000143F1EF00
void* sub_0000000143F1EF00(Object_143F1EF00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416AE100(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BEF08;
    pArg1->nCD0 = 0;
    return pArg1;
}

// 0x0000000143F1EF70
void* sub_0000000143F1EF70(Object_143F1EF70* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n02 = nArg3;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F1F0E0
