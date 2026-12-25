// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460

// 0x0000000140626F20
void sub_0000000140626F20(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE02));
    if (!pLocal2)
        return;
    if (pArg2 && UnitIsDead(pArg2))
        pArg2 = nullptr;
    int nLocal3 = sub_0000000140AF0030(pArg1) - 1;
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE0D);
    int nLocal5 = pLocal2->nBC;
    void* pLocal6 = sub_000000014039A770(pArg1);
    int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal6, nLocal5, nLocal4, nLocal3);
    sub_0000000140AF0330(pArg1, nLocal7);
    sub_0000000140AF0560(pArg1, nLocal7);
    D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pArg1);
    int nLocal9;
    if (pArg2)
    {
        sub_00000001409E9160(pLocal8, pArg2);
        sub_0000000140AF18A0(pArg1, 5);
        nLocal9 = sub_00000001409A26A0(pArg1, pArg2);
    }
    else
    {
        unsigned int nLocal10 = sub_0000000140AF2460(pArg1);
        short nLocal11 = (short)(nLocal10 & 0xFFFF);
        short nLocal12 = (short)(nLocal10 >> 16);
        int nLocal13 = nLocal11;
        int nLocal14 = nLocal13 + UnitGetGameX(pArg1);
        int nLocal15 = nLocal12;
        int nLocal16 = nLocal15 + UnitGetGameY(pArg1);
        sub_00000001409E8EF0(pLocal8, nLocal14, nLocal16);
        sub_0000000140AF18A0(pArg1, 6);
        nLocal9 = sub_00000001409A27E0(pArg1, nLocal14, nLocal16);
    }
    if (nLocal9 < 25)
        sub_00000001409E7B60(pLocal8, pArg1, 0, 1);
}
