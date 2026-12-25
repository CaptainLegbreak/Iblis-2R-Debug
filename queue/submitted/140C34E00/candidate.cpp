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
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140C34E00
int sub_0000000140C34E00(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6FF);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    UNIT* pLocal4 = Validate(pArg1, pArg2);
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 && pLocal5)
        pLocal4 = Validate(pArg1, pLocal5);
    if (!pLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal6 = pLocal3->an5C[0];
    if (nLocal6 <= 0)
        nLocal6 = 5;
    if (MISSILE_GetFramesLeft(pArg2) % nLocal6)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal7 = sub_00000001409A26A0(pArg2, pLocal4);
    if (nLocal7 <= pLocal3->an5C[1])
    {
        int nLocal8 = UnitGetGameX(pArg2);
        int nLocal9 = UnitGetGameY(pArg2);
        int nLocal10 = UnitGetGameX(pLocal4);
        int nLocal11 = UnitGetGameY(pLocal4);
        int nLocal12 = pLocal3->an5C[2] < 1 ? 1 : pLocal3->an5C[2];
        int nLocal13 = 0;
        int nLocal14 = 0;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal12;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal12;
        if (nLocal11 > nLocal9)
            nLocal14 = nLocal12;
        else if (nLocal11 < nLocal9)
            nLocal14 = -nLocal12;
        int nLocal15 = UnitGetGameY(pArg2) + nLocal14;
        int nLocal16 = UnitGetGameX(pArg2) + nLocal13;
        D2DynamicPathStrc* pLocal17 = sub_00000001409F41F0(pArg2);
        sub_00000001409E8EF0(pLocal17, nLocal16, nLocal15);
        sub_00000001409E7B60(sub_00000001409F41F0(pArg2), pArg2, 0, 1);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
