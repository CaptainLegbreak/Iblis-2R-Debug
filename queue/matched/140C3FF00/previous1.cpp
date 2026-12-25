// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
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
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140BF23B0(void*, int, void*);   // 0x0000000140BF23B0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3FF00
int sub_0000000140C3FF00(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x156D);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an46[0] < 0 || pLocal3->an70[0] <= 0)
        return 1;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.n24 = UnitGetGameX(pArg2);
    tLocal4.n28 = UnitGetGameY(pArg2);
    tLocal4.n3C = sub_0000000140AF0260(pArg2);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.n20 = pLocal3->an46[0];
    tLocal4.n40 = sub_0000000140AF0030(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    if (pLocal3->an70[1] != 0)
        tLocal4.n70 = 6;
    int nLocal5 = pLocal3->an70[0];
    sub_0000000140BF23B0(pArg1, nLocal5, &tLocal4);
    return 1;
}
