// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140622E40;
struct Object_140622E40_1;
struct Object_140622E40
{
    char _unk0x00[0x40];
    unsigned short a40[11];
    short n56;                          // 0x56
};
struct Object_140622E40_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_0000000140622BA0(void*, UNIT*, int, int);   // 0x0000000140622BA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140622E40
void MISSILE_SpawnPeriodicMissile(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140622E40* pLocal2 = (Object_140622E40*)sub_00000001403A81B0(nLocal1, nArg3);
    if (!pLocal2)
    {
        return;
    }
    if ((short)pLocal2->a40[0] > 0)
    {
        sub_0000000140622BA0(pArg1, (UNIT*)pArg2, (short)pLocal2->a40[0], nArg5);
    }
    if (pLocal2->n56 > 0 && nArg4 == 315)
    {
        sub_0000000140601530(pLocal2->n56, (UNIT*)pArg1, 0, 0, 0);
    }
    if (nArg4 % 2)
    {
        return;
    }
    if (nArg5 < 3 && nArg4 % 16)
    {
        return;
    }
    int nLocal3 = 4;
    if (nArg5 < 3)
    {
        nLocal3 = 1;
    }
    else
    {
        if (nArg5 < 6)
        {
            nLocal3 = 2;
        }
        else
        {
            if (nArg5 < 9)
            {
                nLocal3 = 3;
            }
        }
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (nLocal3 > 1)
    {
        int nLocal6 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal3);
        nLocal4 = nLocal6 - nLocal3 / 2;
        int nLocal7 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal3);
        nLocal5 = nLocal7 - nLocal3 / 2;
    }
    Object_140622E40_1 tLocal8;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal8));
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 1;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = sub_0000000140AF0260((UNIT*)pArg2);
    tLocal8.n40 = sub_0000000140AF0030((UNIT*)pArg2);
    tLocal8.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal8.n20 = nArg3;
    tLocal8.n24 = UnitGetGameX((UNIT*)pArg2) + nLocal4;
    tLocal8.n28 = UnitGetGameY((UNIT*)pArg2) + nLocal5;
    sub_000000014061AB90(&tLocal8, 0);
}
