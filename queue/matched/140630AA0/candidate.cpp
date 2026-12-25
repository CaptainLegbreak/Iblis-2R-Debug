// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Record_1400C5F30;
struct UNIT;
struct Object_140630AA0;
struct Object_140630AA0_1;
struct Object_140630AA0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_140630AA0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140630AA0
int sub_0000000140630AA0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140630AA0* pLocal2 = (Object_140630AA0*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1CC6));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal4 = UnitGetGameX((UNIT*)pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1), nLocal4);
    int nLocal5 = pLocal2->a90[0] < 1 ? 1 : pLocal2->a90[0];
    int nLocal6 = UnitGetGameX((UNIT*)pArg1);
    int nLocal7 = UnitGetGameY((UNIT*)pArg1);
    int nLocal8 = nLocal6 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
    int nLocal9 = nLocal7 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
    Object_140630AA0_1 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 32;
    tLocal10.p08 = pLocal3;
    tLocal10.p10 = pArg1;
    tLocal10.n3C = 284;
    tLocal10.n40 = sub_0000000140AF0030((UNIT*)pArg1);
    tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal10.n20 = (short)pLocal2->a4E[0];
    tLocal10.n2C = nLocal8;
    tLocal10.n30 = nLocal9;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal10), 0);
    return 1;
}
