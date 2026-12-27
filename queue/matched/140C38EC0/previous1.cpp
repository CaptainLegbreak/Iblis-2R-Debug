// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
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
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70

// 0x0000000140C38EC0
int sub_0000000140C38EC0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xBDE);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (sub_0000000140AF0A60(pArg2) % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    if (!pLocal5)
        return 2;
    sub_0000000140A3EC10(pLocal5, sub_0000000140AF1BE0(pArg2));
    unsigned int nLocal6 = sub_0000000140AF2460(pArg2);
    short nLocal7 = (short)(nLocal6 & 0xFFFF);
    short nLocal8 = (short)(nLocal6 >> 16);
    int nLocal9 = nLocal7;
    int nLocal10 = nLocal8;
    int nLocal11;
    int nLocal12;
    if (sub_0000000140491090(pLocal5, 2))
    {
        nLocal12 = -nLocal10;
        nLocal11 = nLocal9;
    }
    else
    {
        nLocal12 = nLocal10;
        nLocal11 = -nLocal9;
    }
    int nLocal13 = (nLocal12 + nLocal9 * 4) / 4;
    int nLocal14 = (nLocal11 + nLocal10 * 4) / 4;
    if (nLocal13 == 0)
        nLocal13 = 1;
    if (nLocal14 == 0)
        nLocal14 = 1;
    int nLocal15 = UnitGetGameY(pArg2) + nLocal14;
    int nLocal16 = UnitGetGameX(pArg2) + nLocal13;
    D2DynamicPathStrc* pLocal17 = sub_00000001409F41F0(pArg2);
    sub_00000001409E8EF0(pLocal17, nLocal16, nLocal15);
    sub_00000001409E7B60(sub_00000001409F41F0(pArg2), pArg2, 0, 1);
    sub_0000000140AF1C20(pArg2, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal5));
    nLocal6 = (unsigned short)nLocal14;
    nLocal6 <<= 16;
    nLocal6 += (unsigned short)nLocal13;
    sub_0000000140AF24A0(pArg2, nLocal6);
    return sub_0000000140C30D70(pArg1, pArg2);
}
