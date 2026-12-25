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
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70

// 0x0000000140C35B00
int sub_0000000140C35B00(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x80E);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[1] < 1 ? 1 : pLocal3->an5C[1];
    int nLocal5 = sub_0000000140AF0A60(pArg2);
    if (nLocal5 >= pLocal3->an5C[0] || nLocal5 % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal6 = sub_0000000140AF19E0(pArg2);
    int nLocal7 = sub_0000000140AF2160(pArg2);
    int nLocal8;
    int nLocal9;
    if (nLocal6 > 0)
    {
        if (nLocal7 > 0)
        {
            nLocal9 = -nLocal7;
            nLocal8 = nLocal6;
        }
        else
        {
            nLocal9 = -nLocal7;
            nLocal8 = nLocal6;
        }
    }
    else if (nLocal7 <= 0)
    {
        nLocal9 = -nLocal7;
        nLocal8 = nLocal6;
    }
    else
    {
        nLocal9 = -nLocal7;
        nLocal8 = nLocal6;
    }
    nLocal6 = (nLocal6 + nLocal9) / 2;
    nLocal7 = (nLocal7 + nLocal8) / 2;
    int nLocal10 = UnitGetGameY(pArg2) + nLocal7;
    int nLocal11 = UnitGetGameX(pArg2) + nLocal6;
    D2DynamicPathStrc* pLocal12 = sub_00000001409F41F0(pArg2);
    sub_00000001409E8EF0(pLocal12, nLocal11, nLocal10);
    sub_00000001409E7B60(sub_00000001409F41F0(pArg2), pArg2, 0, 1);
    sub_0000000140AF1A20(pArg2, nLocal6);
    sub_0000000140AF21A0(pArg2, nLocal7);
    return sub_0000000140C30D70(pArg1, pArg2);
}
