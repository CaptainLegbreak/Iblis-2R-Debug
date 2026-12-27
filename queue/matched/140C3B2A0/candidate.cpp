// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Object_1409F65C0;
struct Record_1400C5F30;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1C60(void*);   // 0x0000000140AF1C60
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
void sub_0000000140C30350(void*, void*, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3B2A0
int sub_0000000140C3B2A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF3B);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 || !pArg3)
        return 3;
    unsigned int nLocal5 = sub_0000000140AF1C60(pArg2);
    if (nLocal5 <= 1)
        return 3;
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = pLocal3->an70[0];
    if (nLocal8 <= 0)
    {
        int nLocal9 = sub_0000000140AF0260(pArg2);
        int nLocal10 = sub_0000000140AF0030(pArg2);
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal11)
            return 3;
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal4, pLocal11->dwAuraRangeCalc, nLocal9, nLocal10);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    UNIT* pLocal12 = pArg3;
    int nLocal13 = 0x88583;
    int nLocal14 = GetUnitCastId(pLocal4);
    sub_00000001409F65C0((Object_1409F65C0*)pLocal4, GetUnitCastId(pArg2));
    pArg3 = (UNIT*)SKILLS_FindNextAuraTarget(pArg1, pLocal4, nLocal6, nLocal7, nLocal8, nLocal13, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF60), nullptr);
    sub_00000001409F65C0((Object_1409F65C0*)pLocal4, nLocal14);
    if (!pArg3 || pArg3 == pLocal12)
        return 3;
    Object_14057F5D0 tLocal15;
    sub_000000014057F5D0(&tLocal15);
    memset(&tLocal15, 0, 152);
    tLocal15.n00 = 33;
    tLocal15.p08 = pLocal4;
    tLocal15.p18 = pArg3;
    tLocal15.n20 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF6D);
    tLocal15.n24 = nLocal6;
    tLocal15.n28 = nLocal7;
    tLocal15.n2C = UnitGetGameX(pArg3);
    tLocal15.n30 = UnitGetGameY(pArg3);
    tLocal15.n3C = sub_0000000140AF0260(pArg2);
    tLocal15.n40 = sub_0000000140AF0030(pArg2);
    tLocal15.n68 = GetUnitCastId(pArg2);
    UNIT* pLocal16 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal16)
    {
        sub_0000000140AF1CA0(pLocal16, nLocal5 - 1);
        D2SkillsTxt* pLocal17 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, tLocal15.n3C);
        int nLocal18 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pLocal4, pLocal17->a190[0], tLocal15.n3C, tLocal15.n40);
        sub_0000000140C30350(pLocal4, &pLocal16, 1, pArg3, pLocal12, (unsigned short)(nLocal18 - (nLocal5 - 1)));
    }
    return 3;
}
