// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

extern int g_0000000145D2F4B0[];   // 0x0000000145D2F4B0
extern int g_0000000145D2F4C8[];   // 0x0000000145D2F4C8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int sub_0000000140B99640(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140CAB140(void*);   // 0x0000000140CAB140
void sub_0000000140CAB180(void*, int);   // 0x0000000140CAB180
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140CB1470
void sub_0000000140CB1470(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = pArg1->dwGameFrame - sub_0000000140CAB140(pArg2);
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal1 < 10)
    {
        MonsterUniqueSetFlag(pArg2, 256, false);
        return;
    }
    sub_0000000140CAB180(pArg2, pArg1->dwGameFrame);
    MonsterUniqueSetFlag(pArg2, 256, true);
    int nLocal2 = StatsGetCurrentStat(pArg2, 12, 0) / 2;
    nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 33;
    tLocal3.p08 = pArg2;
    tLocal3.n24 = UnitGetGameX(pArg2);
    tLocal3.n28 = UnitGetGameY(pArg2);
    tLocal3.n40 = nLocal2;
    tLocal3.n68 = sub_0000000140B99640(pArg1);
    tLocal3.n20 = 195;
    tLocal3.n70 = 1;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    for (int nLocal6 = 0; nLocal6 < 4; ++nLocal6)
    {
        int nLocal7 = nLocal4 + g_0000000145D2F4B0[nLocal6];
        int nLocal8 = nLocal5 + g_0000000145D2F4C8[nLocal6];
        for (int nLocal9 = 0; nLocal9 < 2; ++nLocal9)
        {
            tLocal3.n74 = nLocal9;
            tLocal3.n2C = nLocal7;
            tLocal3.n30 = nLocal8;
            sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal3));
        }
    }
}
