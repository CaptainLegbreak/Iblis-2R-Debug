// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GfxLightStrc;
struct D2SkillsTxt;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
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
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

extern int g_0000000145C59570[];   // 0x0000000145C59570
extern int g_0000000145C595D0[];   // 0x0000000145C595D0
extern int g_0000000145C59628[];   // 0x0000000145C59628
extern int g_0000000145C59640[];   // 0x0000000145C59640
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140468DB0(void*, int);   // 0x0000000140468DB0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int sub_000000014063A2C0(unsigned char, int, int);   // 0x000000014063A2C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140627800
int sub_0000000140627800(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xEEC));
    if (!pLocal2)
        return 1;
    int nLocal3 = sub_0000000140AF0260(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    void* pLocal6 = sub_000000014039A770(pArg1);
    int nLocal7 = UnitGetGameX(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 0x4001;
    tLocal9.p08 = pLocal6;
    tLocal9.n3C = nLocal3;
    tLocal9.n40 = nLocal4;
    tLocal9.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[0];
        int nLocal10 = pLocal2->an90[0];
        for (int nLocal11 = 0; nLocal11 < nLocal10; ++nLocal11)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59628[nLocal11 % 5];
            tLocal9.n28 = nLocal8 + g_0000000145C59640[nLocal11 % 5];
            sub_000000014061AB90(&tLocal9, 0);
        }
    }
    if (pLocal2->an4E[1] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[1];
        tLocal9.n00 = 0x8001;
        tLocal9.n5C = sub_000000014063A2C0(nLocal1, nLocal3, nLocal4);
        tLocal9.n24 = nLocal7;
        tLocal9.n28 = nLocal8;
        UNIT* pLocal12 = (UNIT*)sub_000000014061AB90(&tLocal9, 0);
        if (pLocal12)
        {
            D2GfxLightStrc* pLocal13 = UNITS_GetLight((UNIT const*)pLocal12);
            if (pLocal13)
                sub_0000000140468DB0(pLocal13, 12);
        }
    }
    tLocal9.n00 = 0xC001;
    int nLocal14 = 0;
    if (pLocal2->an4E[2] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[2];
        int nLocal15 = pLocal2->an90[1];
        nLocal14 = nLocal15;
        for (int nLocal16 = 0; nLocal16 < nLocal15; ++nLocal16)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59570[nLocal16 % 18];
            tLocal9.n28 = nLocal8 + g_0000000145C595D0[nLocal16 % 18];
            sub_000000014061AB90(&tLocal9, 0);
        }
    }
    if (pLocal2->an4E[3] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[3];
        int nLocal17 = pLocal2->an90[2];
        for (int nLocal18 = nLocal14; nLocal18 < nLocal17 + nLocal14; ++nLocal18)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59570[nLocal18 % 18];
            tLocal9.n28 = nLocal8 + g_0000000145C595D0[nLocal18 % 18];
            sub_000000014061AB90(&tLocal9, 0);
        }
    }
    return 1;
}
