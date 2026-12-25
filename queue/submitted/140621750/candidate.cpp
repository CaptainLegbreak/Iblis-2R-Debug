// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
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
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
    char _unk0x80[0x3C];
    int nBC;                                // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014061EB60(void*, int, int, int);   // 0x000000014061EB60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140621630(UNIT*);   // 0x0000000140621630
void* sub_000000014090E170(void*);   // 0x000000014090E170
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20

// 0x0000000140621750
void sub_0000000140621750(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x643));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetFramesLeft(pArg1);
    void* pLocal4 = sub_000000014039A770(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    int nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x64D);
    int nLocal7 = pLocal2->nBC;
    int nLocal8 = sub_0000000140AE7410(nLocal1, pArg1, pLocal4, nLocal7, nLocal6, nLocal5);
    int nLocal9 = nLocal8 - pLocal2->an7C[0];
    int nLocal10 = pLocal2->an7C[0];
    int nLocal11 = pLocal2->an7C[0] + 125;
    int nLocal12 = pLocal2->an7C[0];
    int nLocal13 = 8;
    if (nLocal3 < nLocal9 && nLocal3 > nLocal10 && pLocal2->an40[0] > 0)
    {
        UNIT* pLocal14 = (UNIT*)sub_000000014061EB60(pArg1, pLocal2->an7C[2], pLocal2->an7C[1], pLocal2->an40[0]);
        if (pLocal14)
            sub_0000000140621630(pLocal14);
    }
    if (nLocal3 < nLocal11 && nLocal3 > nLocal12)
    {
        UNIT* pLocal15 = (UNIT*)sub_000000014090E170(UnitGetRoom(pArg1));
        while (pLocal15)
        {
            if (UnitGetType(pLocal15) == 2 && (unsigned int)UnitGetClassEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x668) >= 17 && (unsigned int)UnitGetClassEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x669) < 22)
            {
                if (pLocal2->an40[0] > 0)
                {
                    int nLocal16 = GetUnitCastId(pArg1);
                    int nLocal17 = sub_0000000140AF0030(pArg1);
                    int nLocal18 = sub_0000000140AF0260(pArg1);
                    int nLocal19 = UnitGetGameY(pLocal15);
                    int nLocal20 = UnitGetGameX(pLocal15);
                    int nLocal21 = pLocal2->an40[0];
                    UNIT* pLocal22 = (UNIT*)sub_000000014061BCA0(pLocal4, nLocal21, nLocal20, nLocal19, nLocal18, nLocal17, nLocal16, 0, 0);
                    if (pLocal22)
                        sub_0000000140621630(pLocal22);
                }
                if (pLocal2->an40[1] > 0 && !(nLocal3 % nLocal13))
                {
                    int nLocal23 = sub_0000000140AF1AE0(pArg1);
                    UNIT* pLocal24 = nullptr;
                    if (nLocal23 != 0)
                        pLocal24 = (UNIT*)sub_000000014039C750(nLocal23, 2);
                    if (!pLocal24)
                        sub_0000000140AF1B20(pArg1, UnitGetIdEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x680));
                    else
                    {
                        Object_14057F5D0 tLocal25;
                        sub_000000014057F5D0(&tLocal25);
                        memset(&tLocal25, 0, 152);
                        tLocal25.n00 = 0x421;
                        tLocal25.p08 = pLocal4;
                        tLocal25.n24 = UnitGetGameX(pLocal15);
                        tLocal25.n28 = UnitGetGameY(pLocal15);
                        tLocal25.n3C = sub_0000000140AF0260(pArg1);
                        tLocal25.n40 = sub_0000000140AF0030(pArg1);
                        tLocal25.n68 = GetUnitCastId(pArg1);
                        tLocal25.n20 = pLocal2->an40[1];
                        tLocal25.n2C = UnitGetGameX(pLocal24);
                        tLocal25.n30 = UnitGetGameY(pLocal24);
                        sub_000000014061AB90(&tLocal25, 0);
                        if (!sub_0000000140491090(UNITS_GetSeed(pLocal24), 4))
                            sub_0000000140AF1B20(pArg1, UnitGetIdEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x695));
                    }
                }
            }
            pLocal15 = sub_00000001409F4150(pLocal15);
        }
    }
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
