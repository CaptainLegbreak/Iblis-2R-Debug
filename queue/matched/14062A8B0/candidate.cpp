// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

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
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F1450(void*, int, int);   // 0x00000001405F1450
void sub_00000001405F16B0(UNIT*, int, int);   // 0x00000001405F16B0
void sub_00000001405F1750(void*);   // 0x00000001405F1750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062A8B0
int sub_000000014062A8B0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12FA));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 33;
    tLocal3.p08 = sub_000000014039A770(pArg1);
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = sub_0000000140AF0260(pArg1);
    tLocal3.n40 = sub_0000000140AF0030(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    tLocal3.n20 = pLocal2->an4E[0];
    tLocal3.n2C = sub_00000001409F5770(pArg1);
    tLocal3.n30 = sub_00000001409F57A0(pArg1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061AB90(&tLocal3, 0);
    if (pLocal4)
    {
        sub_00000001405F16B0(pLocal4, pLocal2->an90[0], pLocal2->an90[1]);
        sub_00000001405F1450(pLocal4, 0, pLocal2->an90[2]);
        sub_00000001405F1750(pLocal4);
    }
    return 1;
}
