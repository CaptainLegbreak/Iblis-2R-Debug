// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Record_1400C5F30;
struct UNIT;
struct Object_1406295A0;
struct Object_1406295A0_1;
struct Object_1406295A0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_1406295A0_1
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

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406295A0
int MISSILE_CltHitScatter(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406295A0* pLocal2 = (Object_1406295A0*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1189));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    Object_1406295A0_1 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 258;
    tLocal4.n20 = (short)pLocal2->a4E[0];
    tLocal4.p08 = pLocal3;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = sub_0000000140AF0260((UNIT*)pArg1);
    tLocal4.n68 = GetUnitCastId((UNIT*)pArg1);
    int nLocal5 = pLocal2->a90[0] < 3 ? 3 : pLocal2->a90[0];
    int nLocal6 = sub_0000000140AF1D60(pArg1);
    int nLocal7 = 0;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        tLocal4.n40 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5) + 1;
        tLocal4.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
        tLocal4.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
        if (!tLocal4.n2C && !tLocal4.n30)
        {
            tLocal4.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5) + 1;
        }
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    }
    return 1;
}
