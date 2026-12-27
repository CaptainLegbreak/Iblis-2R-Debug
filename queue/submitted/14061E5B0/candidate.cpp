// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GfxLightStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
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
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x14];
    short n56;                              // 0x56
    char _unk0x58[0x24];
    int an7C[1];                            // 0x7C
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140468DB0(void*, int);   // 0x0000000140468DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140468ED0(void*);   // 0x0000000140468ED0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404AFEE0(void*);   // 0x00000001404AFEE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061E5B0
void sub_000000014061E5B0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 540));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = sub_0000000140AF0260(pArg1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal4)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal5 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    int nLocal6 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
    int nLocal7 = nLocal5 * nLocal6;
    int nLocal8 = pLocal2->an7C[2] < 1 ? 1 : pLocal2->an7C[2];
    int nLocal9 = nLocal8 * nLocal5;
    int nLocal10 = sub_0000000140AF0030(pArg1);
    int nLocal11 = pLocal4->an190[0];
    UNIT* pLocal12 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal1, pLocal12, nLocal11, nLocal3, nLocal10);
    nLocal13 = (nLocal13 > 1 ? nLocal13 : 1) < 60 ? nLocal13 > 1 ? nLocal13 : 1 : 60;
    int nLocal14 = 60 / nLocal13;
    D2GfxLightStrc* pLocal15 = UNITS_GetLight((UNIT const*)pArg1);
    int nLocal16 = pLocal15 ? sub_0000000140468ED0(pLocal15) : 0;
    int nLocal17 = sub_0000000140AF0A60(pArg1);
    if (!((nLocal17 + 1) % nLocal14) && nLocal16 < nLocal13)
    {
        ++nLocal16;
        if (pLocal15)
            sub_0000000140468DB0(pLocal15, nLocal16);
    }
    if (nLocal17 == 0)
    {
        Object_14057F5D0 tLocal18;
        sub_000000014057F5D0(&tLocal18);
        memset(&tLocal18, 0, 152);
        tLocal18.n00 = 1;
        tLocal18.p08 = sub_000000014039A770(pArg1);
        tLocal18.n24 = UnitGetGameX(pArg1);
        tLocal18.n28 = UnitGetGameY(pArg1);
        tLocal18.n20 = pLocal2->an40[0];
        tLocal18.n3C = sub_0000000140AF0260(pArg1);
        tLocal18.n40 = sub_0000000140AF0030(pArg1);
        tLocal18.n68 = GetUnitCastId(pArg1);
        void* pLocal19 = sub_000000014061AB90(&tLocal18, 0);
        if (pLocal19)
        {
            GFXUTIL_SetMotionVectorA(pLocal19, -nLocal9, 0, nLocal7);
            sub_00000001405F1270(pLocal19, nLocal8, 0, -nLocal6, 1);
        }
        if (pLocal2->an40[1] > 0)
        {
            tLocal18.n20 = pLocal2->an40[1];
            pLocal19 = sub_000000014061AB90(&tLocal18, 0);
            if (pLocal19)
            {
                GFXUTIL_SetMotionVectorA(pLocal19, -nLocal9, 0, nLocal7);
                sub_00000001405F1270(pLocal19, nLocal8, 0, -nLocal6, 1);
            }
        }
    }
    if (nLocal17 == nLocal5 - 2)
    {
        void* pLocal20 = sub_00000001404AFEE0(pArg1);
        if (pLocal20)
            sub_0000000140601B50(pLocal20, (UNIT*)pArg1, 1);
        if (pLocal2->n56 > 0)
            sub_0000000140601530(pLocal2->n56, pArg1, 0, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
