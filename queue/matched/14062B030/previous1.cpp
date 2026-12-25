// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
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

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F1200(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062B030
int sub_000000014062B030(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x13A0));
    if (!pLocal2)
        return 1;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.p08 = sub_000000014039A770(pArg1);
    tLocal3.p10 = pArg1;
    tLocal3.n3C = sub_0000000140AF0260(pArg1);
    tLocal3.n40 = sub_0000000140AF0030(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        tLocal3.n20 = pLocal2->an4E[0];
        sub_000000014061AB90(&tLocal3, 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        tLocal3.n20 = pLocal2->an4E[1];
        void* pLocal4 = sub_000000014061AB90(&tLocal3, 0);
        if (pLocal4)
            sub_00000001405F1200(pLocal4, 0, 0, pLocal2->an90[0]);
    }
    return 1;
}
