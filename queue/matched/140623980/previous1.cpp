// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void MISSILE_CltDoDefault(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
bool sub_0000000140AF22E0(void*);   // 0x0000000140AF22E0
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320

// 0x0000000140623980
void MISSILE_CltDoScatterSub(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x913));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    if (nLocal3 == pLocal2->an7C[0])
        sub_0000000140AF2320(pArg1, 1);
    if (sub_0000000140AF22E0(pArg1))
    {
        int nLocal4 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
        if (!(nLocal3 % nLocal4))
        {
            D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
            int nLocal6 = pLocal2->an7C[2];
            int nLocal7 = sub_0000000140491100(pLocal5, nLocal6 * 2 + 1) - nLocal6;
            int nLocal8 = sub_0000000140491100(pLocal5, nLocal6 * 2 + 1) - nLocal6;
            Object_14057F5D0 tLocal9;
            sub_000000014057F5D0(&tLocal9);
            memset(&tLocal9, 0, 152);
            tLocal9.n00 = 33;
            tLocal9.p08 = sub_000000014039A770(pArg1);
            tLocal9.n24 = UnitGetGameX(pArg1);
            tLocal9.n28 = UnitGetGameY(pArg1);
            tLocal9.n2C = UnitGetGameX(pArg1) + nLocal7;
            tLocal9.n30 = UnitGetGameY(pArg1) + nLocal8;
            tLocal9.n3C = MISSILE_GetSkill(pArg1);
            tLocal9.n40 = MISSILE_GetLevel(pArg1);
            tLocal9.n68 = GetUnitCastId(pArg1);
            tLocal9.n20 = pLocal2->an40[0];
            sub_000000014061AB90(&tLocal9, 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
