// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_1404AEA20;
struct UNIT;
struct Object_1404AEA20
{
    Object_1404AEA20** p00;                 // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x3C];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001404AE5B0(UNIT*, int, int, int, int);   // 0x00000001404AE5B0
unsigned long long sub_00000001406141C0(void*);   // 0x00000001406141C0
// iblis: differs eight bytes of the result are used here
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404AEA20
void sub_00000001404AEA20(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    Object_1404AEA20* pLocal1 = (Object_1404AEA20*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    int nLocal2 = 2;
    unsigned int nLocal3 = pLocal1->n40;
    if (nLocal3 < 2)
        return;
    unsigned char* pLocal4 = (unsigned char*)sub_00000001406141C0(pArg1);
    if (!pLocal4)
        return;
    UNIT* pLocal5 = UnitGetControl(sub_0000000140367E00());
    int nLocal6 = sub_00000001409A26A0(pArg1, pLocal5);
    if (*pLocal4 && nLocal6 > 25)
    {
        sub_000000014039AB00(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp", 585), 1);
        return;
    }
    *pLocal4 = 1;
    D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
    int nLocal8 = 40;
    int nLocal9 = sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal3);
    Object_1404AEA20* pLocal10 = pLocal1->p00[nLocal9];
    unsigned char nLocal11 = pLocal10 == pLocal1 ? true : false;
    if (nLocal11)
    {
        Object_1404AEA20* pLocal12;
        if (nLocal9 == 0)
        {
            ++nLocal9;
            pLocal12 = pLocal1->p00[nLocal9];
        }
        else
        {
            --nLocal9;
            pLocal12 = pLocal1->p00[nLocal9];
        }
        pLocal10 = pLocal12;
    }
    int nLocal13 = pLocal10->n80 + pLocal10->n88;
    int nLocal14 = nLocal13 - sub_0000000140491090((D2SeedStrc*)pLocal7, 40);
    int nLocal15 = pLocal10->n84 + pLocal10->n8C;
    int nLocal16 = nLocal15 - sub_0000000140491090((D2SeedStrc*)pLocal7, 40);
    PATH_SetNewDistance(sub_00000001409F41F0(pArg1), 90);
    sub_00000001404AE5B0(pArg1, 1, nLocal14, nLocal16, 0);
}
