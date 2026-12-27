// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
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
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x000000014071F570
int sub_000000014071F570(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
        return 0;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 644));
    if (!pLocal3)
        return 0;
    int nRange = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg3, nArg4);
    if (nRange <= 0)
        nRange = pLocal3->an5C[1] + nArg4 - 1;
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nRange > 0 && nRange < 0xff);
    nRange = (nRange > 1 ? nRange : 1) < 255 ? nRange > 1 ? nRange : 1 : 255;
    PATH_SetNewDistance(sub_00000001409F41F0(pArg2), (unsigned char)nRange);
    int nLocal4 = (pLocal3->n1A0 << 8) / nRange;
    sub_00000001409F9A70(pArg2, nLocal4);
    sub_0000000140AF0330(pArg2, nRange);
    sub_0000000140AF0560(pArg2, nRange);
    return 1;
}
