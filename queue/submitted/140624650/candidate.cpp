// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct ROOM;
struct Record_1400C5F30;
struct Object_140624650;
struct Object_140624650_2;
struct Object_140624650
{
    char _unk0x00[0x40];
    unsigned short a40[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];
};
struct Object_140624650_2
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039ECF0(UNIT*);   // 0x000000014039ECF0
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140624650
void MISSILE_CltDoSeededSpawn(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140624650* pLocal2 = (Object_140624650*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xA1C));
    if (!pLocal2 || (short)pLocal2->a40[0] < 0)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal4)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    int nLocal5 = sub_0000000140AF0260((UNIT*)pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal5);
    if (!pLocal6)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    int nLocal7 = sub_0000000140AF0030((UNIT*)pArg1);
    unsigned int nLocal8 = pLocal6->a190[0];
    void* pLocal9 = sub_000000014039A770((UNIT*)pArg1);
    int nLocal10 = sub_0000000140AE7590(nLocal1, pLocal9, nLocal8, nLocal5, nLocal7);
    unsigned int nLocal11 = pLocal6->a190[1];
    void* pLocal12 = sub_000000014039A770((UNIT*)pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal1, pLocal12, nLocal11, nLocal5, nLocal7);
    nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
    int nLocal14 = sub_0000000140AF0A60((UNIT*)pArg1);
    if (nLocal14 % nLocal13)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal15 = UNITS_GetSeed((UNIT*)pArg1);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal15, UnitGetGameX((UNIT*)pArg1) + nLocal14);
    --nLocal10;
    int nLocal16 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491100(pLocal15, nLocal10 << 1) - nLocal10;
    int nLocal17 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491100(pLocal15, nLocal10 << 1) - nLocal10;
    int nLocal18 = 69;
    if (COLLISION_CheckMask((ROOM*)pLocal4, nLocal16, nLocal17, nLocal18))
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    Object_140624650_2 tLocal19;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal19));
    memset(&tLocal19, 0, 152);
    tLocal19.n00 = 0x2001;
    tLocal19.p08 = pLocal3;
    tLocal19.n3C = sub_0000000140AF0260((UNIT*)pArg1);
    tLocal19.n40 = sub_0000000140AF0030((UNIT*)pArg1);
    tLocal19.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal19.n20 = (short)pLocal2->a40[0];
    tLocal19.n24 = nLocal16;
    tLocal19.n28 = nLocal17;
    void* pLocal20 = sub_000000014061AB90(&tLocal19, 0);
    if (pLocal20)
    {
        sub_000000014039ECF0((UNIT*)pLocal20);
    }
    if ((short)pLocal2->a40[1] >= 0)
    {
        tLocal19.n20 = (short)pLocal2->a40[1];
        sub_000000014061AB90(&tLocal19, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
