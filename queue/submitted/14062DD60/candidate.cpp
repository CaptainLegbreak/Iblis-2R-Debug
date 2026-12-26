// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct UNIT;
struct Object_14062DD60;
struct Object_14062DD60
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
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062DD60
void MISSILE_CltDoPeriodicSpawn(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    if (!(nLocal1 % 4))
    {
        Object_14062DD60 tLocal2;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 0x2521;
        tLocal2.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal2.n20 = 354;
        tLocal2.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal2.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal2.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal2.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal2.n2C = tLocal2.n24 - sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 12);
        tLocal2.n30 = tLocal2.n28 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 13) - 6;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
