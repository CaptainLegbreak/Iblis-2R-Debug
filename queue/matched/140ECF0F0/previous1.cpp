// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_140ECF0F0;
struct Object_140ECF0F0
{
    int a00[1];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned short a20[1];
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    unsigned short n2E;                 // 0x2E
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the result is used here

// 0x0000000140ECF0F0
void sub_0000000140ECF0F0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg2);
    int nLocal2 = UnitGetGameY((UNIT*)pArg2);
    Object_140ECF0F0 tLocal3;
    *(unsigned short*)((char*)&tLocal3 + 32) = 725;
    tLocal3.n22 = 725;
    tLocal3.n24 = 726;
    tLocal3.n26 = 726;
    tLocal3.n28 = 727;
    tLocal3.n2A = 728;
    tLocal3.n2C = 729;
    tLocal3.n2E = 730;
    *(int*)((char*)&tLocal3 + 0) = 8;
    tLocal3.n04 = 8;
    tLocal3.n08 = 8;
    tLocal3.n0C = 8;
    tLocal3.n10 = 8;
    tLocal3.n14 = 8;
    tLocal3.n18 = 8;
    tLocal3.n1C = 8;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal5 = sub_0000000140491090((D2SeedStrc*)pLocal4, 8);
    void* pLocal6 = 0;
    if (pArg3)
    {
        pLocal6 = sub_0000000140CA4040(pArg1, (UNIT*)pArg3, (short)tLocal3.a20[nLocal5], tLocal3.a00[nLocal5], 4, 0);
    }
    else
    {
        pLocal6 = sub_0000000140CA4040(pArg1, (UNIT*)pArg2, (short)tLocal3.a20[nLocal5], tLocal3.a00[nLocal5], 4, 0);
    }
    if (pLocal6)
    {
        sub_00000001409F45B0(pLocal6, 1);
        SKILLS_GetPassiveState(pLocal6, 184, 1);
    }
}
