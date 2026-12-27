// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BC19B0;
struct Object_140C1E780;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct UNIT;
struct Object_140C1E780
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17F];
    Object_140C1E780* p198;                 // 0x198
};
struct Object_140C2DC50
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x14A];
    int n150;                               // 0x150
    char _unk0x154[0x2C];
};
struct UNIT
{
    char _unk0x00[0x108];
    Object_140C1E780* p108;                 // 0x108
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
int sub_0000000140BF4E40(void*, void*, void*, void*);   // 0x0000000140BF4E40
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
void FreeCombat(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C22DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C241D0(void*, int, void*, void*, D2DamageStrc*);   // 0x0000000140C241D0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ApplyHitClass(void*, void*, void*, void*);   // 0x0000000140C27ED0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C281F0(void*, UNIT*, UNIT*);   // 0x0000000140C281F0
void* Damage_14034DCB0(Object_140C2DC50*, Object_140C2DC50_1*);   // 0x0000000140C2DC50

// 0x0000000140C1E780
bool Drain(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5)
{
    bool bLocal1 = false;
    if (!pArg2 || !pArg3)
        return bLocal1;
    UNIT* ptAttacker = pArg2;
#line 3030 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptAttacker);
    Object_140C1E780* pLocal2 = ptAttacker->p108;
    while (pLocal2)
    {
        if (pLocal2->n08 == UnitGetType(pArg2) && pLocal2->n0C == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xBDC) && pLocal2->n10 == UnitGetType(pArg3) && pLocal2->n14 == UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xBDD))
            break;
        pLocal2 = pLocal2->p198;
    }
    if (!pLocal2)
        return bLocal1;
    Object_140C2DC50 tLocal3;
    Damage_14034DCB0(&tLocal3, (Object_140C2DC50_1*)(&pLocal2->n18));
    nArg4 += sub_00000001409F6B20(pArg2);
    if (sub_00000001409FDE50(pArg2, pArg3, nArg4, nullptr))
    {
        if (tLocal3.n04 & 1)
        {
            if (UnitGetType(pArg2) != 2)
            {
                switch (UnitGetType(pArg2))
                {
                case 0:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal4 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal4;
                    }
                    break;
                case 1:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal5 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal5;
                    }
                }
            }
            tLocal3.n00 = 32;
            SUNITDMG_ExecuteEvents(pArg1, pArg2, pArg3, 0, (D2DamageStrc*)(&tLocal3));
            if (tLocal3.n150 > 0)
                UNITS_SetOverlay(pArg3, tLocal3.n150, 0);
            SUNITDMG_ApplyHitClass(pArg1, pArg2, pArg3, &tLocal3);
            if (nArg5)
                sub_0000000140C281F0(pArg1, pArg2, pArg3);
            bLocal1 = true;
        }
        sub_0000000140C241D0(pArg1, 7, pArg2, pArg3, (D2DamageStrc*)(&tLocal3));
        sub_0000000140C241D0(pArg1, 3, pArg3, pArg2, (D2DamageStrc*)(&tLocal3));
        if (tLocal3.n04 & 1)
        {
            if (UnitGetType(pArg2) != 2)
            {
                switch (UnitGetType(pArg2))
                {
                case 0:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal6 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal6;
                    }
                    break;
                case 1:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal7 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal7;
                    }
                }
            }
            sub_0000000140BF4E40(pArg1, pArg2, pArg3, &tLocal3);
        }
        SUNITDMG_ExecuteMissileDamage(pArg1, pArg2, pArg3, (D2DamageStrc*)(&tLocal3));
    }
    FreeCombat(pArg1, pArg2, pArg3);
    bool bLocal8 = bLocal1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
    return bLocal8;
}
