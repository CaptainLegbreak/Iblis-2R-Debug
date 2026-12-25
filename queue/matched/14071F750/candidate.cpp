// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14071F750;
struct Object_14071F750_1;
struct Object_14071F750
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
    char _unk0x34[0x4];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_14071F750_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014071F570(UNIT*, UNIT*, int, int);   // 0x000000014071F570
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014071F750
void* sub_000000014071F750(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, int nArg9)
{
    Object_14071F750 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 37;
    tLocal2.p08 = pArg1;
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 4) > 0)
    {
        tLocal2.n00 |= 0x4000;
    }
    tLocal2.n20 = nArg2;
    tLocal2.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal2.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal2.n2C = nArg4;
    tLocal2.n30 = nArg5;
    tLocal2.n3C = nArg6;
    tLocal2.n40 = nArg7;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14071F750_1* pLocal4 = (Object_14071F750_1*)sub_00000001403A81B0(nLocal3, nArg2);
    if (!pLocal4)
    {
        return 0;
    }
    if (nArg8)
    {
        tLocal2.n38 = ((int)(pLocal4->nC0)) + ((int*)pArg3)[sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5)];
    }
    else
    {
        tLocal2.n38 = pLocal4->nC0;
    }
    void* pLocal1 = sub_000000014061AB90(&tLocal2, nArg9);
    if (!pLocal1)
    {
        return 0;
    }
    sub_000000014071F570((UNIT*)pArg1, (UNIT*)pLocal1, nArg6, nArg7);
    return pLocal1;
}
