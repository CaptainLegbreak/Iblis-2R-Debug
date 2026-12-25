// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
};

int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_000000014053B0F0(void*, int, int, int, int, int);   // 0x000000014053B0F0
void sub_00000001409E7A80(UNIT*, int*, int*);   // 0x00000001409E7A80
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_00000001411354D0(int, int, int, int*, int*, int);   // 0x00000001411354D0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014072C430
void sub_000000014072C430(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pArg1);
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return;
    int nLocal1 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal2 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal3 = 0;
    int nLocal4 = 0;
    sub_00000001409E7A80(pArg1, &nLocal3, &nLocal4);
    if (nArg3 != 0 && nLocal4 < 0)
        return;
    if (nArg3 == 0 && nLocal4 >= 0)
        return;
    int nLocal5 = 0;
    int nLocal6 = sub_000000014041DF40(nLocal3);
    int nLocal7 = sub_000000014041DF40(nLocal4);
    if (nLocal6 > nLocal7)
        nLocal5 = (nLocal7 + nLocal6 * 2) / 2;
    else
        nLocal5 = (nLocal6 + nLocal7 * 2) / 2;
    if (nLocal5 == 0)
        nLocal5 = 1;
    int nLocal8 = nLocal3 * 15 / nLocal5;
    int nLocal9 = nLocal4 * 15 / nLocal5;
    int nLocal10 = sub_00000001416CC9D0();
    D2SkillStrc* pLocal11 = hSkill;
    int nLocal12 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal13 = nLocal12;
    int nLocal14 = pLocal11->nParam1;
    for (int nLocal15 = 0; nLocal15 < nLocal14; ++nLocal15)
    {
        int nLocal16 = 0;
        int nLocal17 = 0;
        --nLocal13;
        if (nLocal13 < 0)
            nLocal13 += 8;
        sub_00000001409F5610(pArg1, nLocal13);
        if (nLocal10 != 0)
        {
            int nLocal18 = sub_00000001409F6D10(pArg1);
            int nLocal19 = sub_00000001409F6BB0(pArg1);
            sub_00000001411354D0(nLocal19, nLocal18, 0, &nLocal16, &nLocal17, 0);
            int nLocal20 = sub_00000001403F3050();
            int nLocal21 = nLocal16;
            nLocal16 = nLocal21 + nLocal20;
            int nLocal22 = sub_00000001403F3070();
            int nLocal23 = nLocal17;
            nLocal17 = nLocal23 + nLocal22;
        }
        else
        {
            nLocal16 = nLocal1;
            nLocal17 = nLocal2;
        }
        if (nArg3 != 0)
        {
            nLocal16 -= nLocal8 * (nLocal14 - nLocal15);
            nLocal17 -= nLocal9 * (nLocal14 - nLocal15);
        }
        else
        {
            nLocal16 -= nLocal8 * (nLocal15 + 1);
            nLocal17 -= nLocal9 * (nLocal15 + 1);
        }
        sub_000000014053B0F0(pArg1, nArg2, nLocal16, nLocal17, 1, 0);
    }
    sub_00000001409F5610(pArg1, nLocal12);
}
