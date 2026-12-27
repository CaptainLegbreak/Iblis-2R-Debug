// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Record_1400C5F30;
struct UNIT;
struct Object_140622240;
struct Object_140622240_1;
struct Object_140622240
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};
struct Object_140622240_1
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
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void* sub_0000000140622080(void*, void*, int, int);   // 0x0000000140622080
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1B60(void*);   // 0x0000000140AF1B60
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
int sub_0000000140AF2260(void*);   // 0x0000000140AF2260
void sub_0000000140AF22A0(void*, int);   // 0x0000000140AF22A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140622240
void MISSILE_CltDoSubMissileTimers(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140622240* pLocal2 = (Object_140622240*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x6FC));
    if (!pLocal2)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = pLocal2->a7C[2];
    if ((short)pLocal2->a40[0] > 0)
    {
        int nLocal5 = sub_0000000140AF1B60(pArg1);
        if (nLocal5 <= 0)
        {
            sub_0000000140622080(pLocal3, pArg1, (short)pLocal2->a40[0], nLocal4);
            nLocal5 = pLocal2->a7C[0];
        }
        sub_0000000140AF1BA0(pArg1, nLocal5 - 1);
    }
    if ((short)pLocal2->a40[1] > 0)
    {
        int nLocal6 = sub_0000000140AF2260(pArg1);
        if (nLocal6 <= 0)
        {
            Object_140622240_1 tLocal7;
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
            memset(&tLocal7, 0, 152);
            tLocal7.n00 = 258;
            tLocal7.n20 = (short)pLocal2->a40[1];
            tLocal7.p08 = pLocal3;
            tLocal7.p10 = pArg1;
            tLocal7.n3C = sub_0000000140AF0260((UNIT*)pArg1);
            tLocal7.n40 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5) + 1;
            tLocal7.n68 = GetUnitCastId((UNIT*)pArg1);
            tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 * 2 + 1) - nLocal4;
            tLocal7.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 * 2 + 1) - nLocal4;
            if (!tLocal7.n2C && !tLocal7.n30)
            {
                tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 - 1) + 1;
            }
            void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal7), 0);
            if (pLocal8)
            {
                sub_0000000140AF1DA0(pLocal8, sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5));
            }
            nLocal6 = pLocal2->a7C[1];
        }
        sub_0000000140AF22A0(pArg1, nLocal6 - 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
