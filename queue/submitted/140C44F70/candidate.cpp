// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Object_14057F5D0;
struct Object_140C44F70;
struct Object_140C44F70_1;
struct Object_140C44F70_2;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C44F70_2
{
    void* _unk0x00[2];
};
struct Object_140C44F70_1
{
    void* _unk0x00[130];
};
struct Object_140C44F70
{
    void* _unk0x00[14];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140C3B2A0(void*, void*, void*);   // 0x0000000140C3B2A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C4D700(void*, void*);   // 0x0000000140C4D700
void* sub_0000000140C50130(void*, void*, void*);   // 0x0000000140C50130
void* sub_0000000140C508D0(void*, void*);   // 0x0000000140C508D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C50E90(void*);   // 0x0000000140C50E90
void Fire(void*, void*, void*, void*);   // 0x0000000140C53790
void sub_0000000140C53940(void*);   // 0x0000000140C53940
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C44F70
int sub_0000000140C44F70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1C85);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    if (pLocal3->an46[0] >= 0)
    {
        UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
        UNIT* pLocal5 = pArg3;
        if (!pArg3)
            pLocal5 = pArg2;
        Object_140C44F70 tLocal6;
        sub_0000000140C508D0(&tLocal6, pLocal4);
        Object_14057F5D0 tLocal7;
        sub_000000014057F5D0(&tLocal7);
        sub_00000001403361E0(&tLocal7, (void*)152);
        tLocal7.n00 = 1;
        tLocal7.p08 = pLocal4;
        tLocal7.p10 = pLocal5;
        tLocal7.n20 = pLocal3->an46[0];
        tLocal7.n24 = UnitGetGameX(pLocal5);
        tLocal7.n28 = UnitGetGameY(pLocal5);
        tLocal7.n3C = sub_0000000140AF0260(pArg2);
        tLocal7.n40 = sub_0000000140AF0030(pArg2);
        tLocal7.n68 = GetUnitCastId(pArg2);
        Object_140C44F70_1 tLocal8;
        Object_140C44F70_1* pLocal9 = &tLocal8;
        Object_140C44F70_2 tLocal10;
        Fire(&tLocal6, pArg1, &tLocal7, sub_0000000140C4D700(pLocal9, sub_0000000140C50130(&tLocal10, &pLocal3, &pArg3)));
        sub_0000000140C53940(&tLocal6);
        sub_0000000140C50E90(&tLocal6);
    }
    return sub_0000000140C3B2A0(pArg1, pArg2, pArg3);
}
