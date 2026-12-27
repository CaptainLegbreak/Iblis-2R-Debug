// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct UNIT;
struct Object_14062C9F0;
struct Object_14062C9F0_1;
struct Object_14062C9F0_2;
struct Object_14062C9F0
{
    int _unk0x00[3];
};
struct Object_14062C9F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14062C9F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x8];
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    char _unk0xE4[0x24];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
};

extern char g_0000000145C59C70[];   // 0x0000000145C59C70
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void* sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(UNIT*, int, int, int, int);   // 0x00000001405F1270
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062C9F0
void MISSILE_CltDoSpreadSpawn(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    void* pLocal2 = sub_000000014039A770((UNIT*)pArg1);
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg1);
    if (nLocal1 == 150)
    {
        sub_000000014048E7B0(25, 0, 0xFA0, 0);
    }
    int nLocal4 = 0;
    for (; nLocal4 < 7; ++nLocal4)
    {
        Object_14062C9F0_1* pLocal5 = (Object_14062C9F0_1*)((Object_14062C9F0*)g_0000000145C59C70 + nLocal4);
        int nLocal6;
        if (nLocal1 > (nLocal6 = 325 - nLocal4 * 25))
        {
            break;
        }
        if (nLocal1 != nLocal6)
        {
            continue;
        }
        int nLocal7 = GetUnitCastId((UNIT*)pArg1);
        int nLocal8 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal9 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal10 = UnitGetGameY((UNIT*)pArg1) + pLocal5->n04;
        int nLocal11 = UnitGetGameX((UNIT*)pArg1) + pLocal5->n00;
        void* pLocal12 = sub_000000014061BCA0(pLocal2, 340, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, 0, 0);
        if (pLocal12)
        {
            unsigned char nLocal13 = pLocal5->n08;
            void* pLocal14 = sub_00000001409F41F0((UNIT*)pLocal12);
            sub_00000001409E8B60((D2DynamicPathStrc*)pLocal14, nLocal13);
            sub_0000000140AF0330((UNIT*)pLocal12, nLocal1);
            sub_0000000140AF0560((UNIT*)pLocal12, nLocal1);
        }
    }
    Object_14062C9F0_2 tLocal15;
    if (nLocal1 < 165 && !(nLocal1 % 2))
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15));
        memset(&tLocal15, 0, 152);
        tLocal15.n00 = 33;
        tLocal15.p08 = pLocal2;
        tLocal15.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal15.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal15.n2C = UnitGetGameX((UNIT*)pArg1) + 0xFFFFFFF3;
        tLocal15.n30 = UnitGetGameY((UNIT*)pArg1) + 3;
        tLocal15.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal15.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal15.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal15.n20 = 339;
        void* pLocal16 = sub_000000014061AB90((Object_14061AB90*)(&tLocal15), 0);
        if (pLocal16)
        {
            GFXUTIL_SetMotionVectorA(pLocal16, 0, 0, 70);
            sub_00000001405F1270((UNIT*)pLocal16, 0, 0, -1, 1);
            void* pLocal17 = sub_00000001409F41F0((UNIT*)pLocal16);
            sub_00000001409E8B60((D2DynamicPathStrc*)pLocal17, 21);
            sub_00000001409E9CF0(pLocal17, 0);
        }
    }
    if (!(nLocal1 >= 150 || false))
    {
        int nLocal18 = UnitGetGameX((UNIT*)pArg1) + 0xFFFFFFF3;
        int nLocal19 = UnitGetGameY((UNIT*)pArg1) + 3;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15.nA0));
        memset(&tLocal15.nA0, 0, 152);
        tLocal15.nA0 = 33;
        tLocal15.pA8 = pLocal2;
        tLocal15.nC4 = nLocal18;
        tLocal15.nC8 = nLocal19;
        tLocal15.nCC = nLocal18 + (int)(long long)sub_0000000140491090((D2SeedStrc*)pLocal3, 5) + 1;
        tLocal15.nD0 = nLocal19 + (int)(long long)sub_0000000140491090((D2SeedStrc*)pLocal3, 10) - 5;
        tLocal15.nDC = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal15.nE0 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal15.n108 = GetUnitCastId((UNIT*)pArg1);
        tLocal15.nC0 = 150;
        void* pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal15.nA0), 0);
        if (pLocal20)
        {
            sub_00000001409F9A70((UNIT*)pLocal20, 64);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
