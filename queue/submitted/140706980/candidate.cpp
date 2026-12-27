// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_140A3EC50;
struct Object_140AF7E30_1;
struct Object_140AF7FD0_1;
struct Object_140706980;
struct Object_140706980_1;
struct Object_140706980_2;
struct Object_140706980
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
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x4];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
    char _unk0x85[0x1B];
};
struct Object_140706980_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1];
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_140706980_2
{
    long long _unk0x00[2];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0
void sub_0000000140A3EC50(Object_140A3EC50*, int, int);   // 0x0000000140A3EC50
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
void sub_0000000140AF7E30(UNIT*, Object_140AF7E30_1*);   // 0x0000000140AF7E30
void sub_0000000140AF7FD0(UNIT*, Object_140AF7FD0_1*);   // 0x0000000140AF7FD0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140706980
void* sub_0000000140706980(void* pArg1, int nArg2, int nArg3, Object_140706980_1* pArg4, int nArg5)
{
    Object_140706980 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n7C = 1;
    tLocal2.n80 = pArg4->n14;
    tLocal2.n00 = 33;
    tLocal2.p08 = pArg1;
    tLocal2.n24 = pArg4->n04;
    tLocal2.n28 = pArg4->n08;
    if (pArg4->n20 != -1 && pArg4->n24 != 6)
    {
        void* pLocal3 = sub_000000014039C750(pArg4->n20, pArg4->n24);
        if (pLocal3)
        {
            tLocal2.n24 = UnitGetGameX((UNIT*)pLocal3);
            tLocal2.n28 = UnitGetGameY((UNIT*)pLocal3);
        }
    }
    tLocal2.n2C = pArg4->n0C;
    tLocal2.n30 = pArg4->n10;
    void* pLocal4 = 0;
    if (pArg4->n18 != -1 && pArg4->n1C != 6)
    {
        pLocal4 = sub_000000014039C750(pArg4->n18, pArg4->n1C);
        if (pLocal4)
        {
            tLocal2.n2C = UnitGetGameX((UNIT*)pLocal4);
            tLocal2.n30 = UnitGetGameY((UNIT*)pLocal4);
        }
        tLocal2.n00 |= 32;
    }
    tLocal2.n3C = nArg2;
    tLocal2.n40 = pArg4->n31;
    tLocal2.n68 = nArg3;
    tLocal2.n20 = pArg4->n28;
    tLocal2.n74 = pArg4->n3C;
    tLocal2.n70 = pArg4->n40;
    *(Object_140706980_2*)(&tLocal2.n84) = *(Object_140706980_2*)(&pArg4->n4C);
    void* pLocal1 = sub_000000014061AB90(&tLocal2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001409FBCC0(pLocal1, pArg4->n30, pArg4->n2C);
    if (pArg4->n32)
    {
        STATLIST_SetUnitStat((UNIT*)pLocal1, 328, pArg4->n32, 0);
    }
    sub_0000000140AF0560((UNIT*)pLocal1, pArg4->n26);
    if (nArg5 == -1)
    {
        int nLocal5 = UNITS_GetFrameCount((UNIT const*)pLocal1);
        void* pLocal6 = UNITS_GetSeed((UNIT*)pLocal1);
        int nLocal7 = sub_0000000140491100(pLocal6, nLocal5);
        sub_00000001409F5610((UNIT*)pLocal1, nLocal7);
    }
    sub_00000001409F5610((UNIT*)pLocal1, nArg5);
    sub_0000000140AF7E30((UNIT*)pLocal1, (Object_140AF7E30_1*)(&pArg4->n34));
    sub_0000000140AF7FD0((UNIT*)pLocal1, (Object_140AF7FD0_1*)(&pArg4->n38));
    int nLocal8 = pArg4->n48;
    int nLocal9 = pArg4->n44;
    void* pLocal10 = UNITS_GetSeed((UNIT*)pLocal1);
    sub_0000000140A3EC50((Object_140A3EC50*)pLocal10, nLocal9, nLocal8);
    if (sub_0000000140AF4A70(pLocal1) && pLocal4)
    {
        MISSILE_SetHomeType((UNIT*)pLocal1, (UNIT*)pLocal4);
    }
    return pLocal1;
}
