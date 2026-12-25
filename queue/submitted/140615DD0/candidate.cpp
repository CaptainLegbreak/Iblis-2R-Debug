// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct Object_140615DD0;
struct Object_140615DD0_1;
struct UNIT;
struct Object_140615DD0_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140615DD0
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140615DD0
void sub_0000000140615DD0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    if (!StatsGetState(pArg1, 184) || StatsGetState(pArg1, 1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140615DD0* pLocal2 = (Object_140615DD0*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x6FB));
        int nLocal3 = pLocal2->n0B + 271;
        Object_14057F5D0 tLocal4;
        sub_000000014057F5D0(&tLocal4);
        memset(&tLocal4, 0, 152);
        tLocal4.n00 = 0x2020;
        tLocal4.p08 = pArg1;
        tLocal4.p10 = pArg1;
        tLocal4.n40 = 1;
        tLocal4.n68 = -1;
        tLocal4.n20 = nLocal3;
        sub_000000014061AB90(&tLocal4, 0);
        tLocal4.n20 = 275;
        sub_000000014061AB90(&tLocal4, 0);
        return;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140615DD0_1* pLocal6 = (Object_140615DD0_1*)sub_00000001403A83B0(nLocal5, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x710));
    int nLocal7 = pLocal6->n0B + 271;
    nLocal7 = 427;
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 0x2020;
    tLocal8.p08 = pArg1;
    tLocal8.p10 = pArg1;
    tLocal8.n40 = 1;
    tLocal8.n68 = -1;
    tLocal8.n20 = nLocal7;
    sub_000000014061AB90(&tLocal8, 0);
    tLocal8.n20 = 426;
    sub_000000014061AB90(&tLocal8, 0);
}
