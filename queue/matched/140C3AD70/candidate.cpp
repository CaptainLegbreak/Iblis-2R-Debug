// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3AD70
void sub_0000000140C3AD70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE2E);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    if (pArg3 && UnitIsDead(pArg3))
        pArg3 = nullptr;
    int nLocal4 = sub_0000000140AF0030(pArg2) - 1;
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE39);
    int nLocal6 = pLocal3->nBC;
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal8 = pArg1->nDataSet;
    int nLocal9 = sub_0000000140AE7410(nLocal8, pArg2, pLocal7, nLocal6, nLocal5, nLocal4);
    sub_0000000140AF0330(pArg2, nLocal9);
    sub_0000000140AF0560(pArg2, nLocal9);
    D2DynamicPathStrc* pLocal10 = sub_00000001409F41F0(pArg2);
    int nLocal11;
    if (pArg3)
    {
        sub_00000001409E9160(pLocal10, pArg3);
        sub_0000000140AF18A0(pArg2, 5);
        nLocal11 = sub_00000001409A26A0(pArg2, pArg3);
    }
    else
    {
        unsigned int nLocal12 = sub_0000000140AF2460(pArg2);
        short nLocal13 = (short)(nLocal12 & 0xFFFF);
        short nLocal14 = (short)(nLocal12 >> 16);
        int nLocal15 = nLocal13;
        int nLocal16 = nLocal15 + UnitGetGameX(pArg2);
        int nLocal17 = nLocal14;
        int nLocal18 = nLocal17 + UnitGetGameY(pArg2);
        sub_00000001409E8EF0(pLocal10, nLocal16, nLocal18);
        sub_0000000140AF18A0(pArg2, 6);
        nLocal11 = sub_00000001409A27E0(pArg2, nLocal16, nLocal18);
    }
    if (nLocal11 < 25)
        sub_00000001409E7B60(pLocal10, pArg2, 0, 1);
}
