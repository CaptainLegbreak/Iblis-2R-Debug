// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct Record_1400C5F30;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x140];
    unsigned char n1A0;                     // 0x1A0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0

// 0x0000000140E634A0
int sub_0000000140E634A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4);
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x44E);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    Record_1400C5F30* pLocal4 = sub_00000001403A81B0(nLocal3, nLocal2);
    if (!pLocal4)
        return 0;
    int nRange = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->an190[0], nArg4, nArg5);
    if (nRange <= 0)
        nRange = pLocal4->an5C[1] + nArg5 - 1;
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nRange > 0 && nRange < 0xff);
    nRange = (nRange > 1 ? nRange : 1) < 255 ? nRange > 1 ? nRange : 1 : 255;
    PATH_SetNewDistance(sub_00000001409F41F0(pArg3), (unsigned char)nRange);
    if (Byte(pArg1->gameVersion) == Byte(3))
    {
        int nLocal5 = sub_0000000140AF0490(pArg3);
        int nLocal6 = sub_0000000140AF15F0(pArg3);
        nLocal6 = (int)sub_000000014040F460(nLocal6, nRange, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x472);
        sub_0000000140AF1490(pArg3, nLocal6);
    }
    int nLocal7 = (pLocal4->n1A0 << 8) / nRange;
    sub_00000001409F9A70(pArg3, nLocal7);
    sub_0000000140AF0330(pArg3, nRange);
    sub_0000000140AF0560(pArg3, nRange);
    return 1;
}
