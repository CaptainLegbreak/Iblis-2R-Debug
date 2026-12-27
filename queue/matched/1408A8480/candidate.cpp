// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
struct D2SkillsTxt
{
    char _unk0x00[0x16C];
    int an16C[1];                           // 0x16C
};
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

float sub_0000000140369130();   // 0x0000000140369130
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F1790(void*, float);   // 0x00000001405F1790
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408A8480
int sub_00000001408A8480(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(ver, nMissile);
    if (!pLocal2)
        return 0;
    int nDX = 0;
    int nDY = 0;
    sub_0000000140ADCE90(pArg1, &nDX, &nDY);
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nDX || nDY);
    if (nDX == 0 && nDY == 0)
        return 0;
    void* pLocal3 = sub_0000000140705260(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7410(ver, pLocal3, pArg1, pLocal2->nBC, nMissile, nArg3);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    int nLocal5 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an16C[0], nArg2, nArg3);
    int nLocal6 = nLocal5 * nLocal4;
    int nLocal7 = 1;
    int nLocal8 = nLocal7 * nLocal4;
    int nLocal9 = -nLocal8 * nDX;
    int nLocal10 = -nLocal8 * nDY;
    sub_00000001409D1500(&nLocal9, &nLocal10);
    int nLocal11 = nLocal7 * nDX;
    int nLocal12 = nLocal7 * nDY;
    sub_00000001409D1500(&nLocal11, &nLocal12);
    GFXUTIL_SetMotionVectorA(pLocal3, nLocal9, nLocal10, nLocal6);
    sub_00000001405F1270(pLocal3, nLocal11, nLocal12, -nLocal5, 1);
    sub_00000001405F1790(pLocal3, sub_0000000140369130());
    return 1;
}
