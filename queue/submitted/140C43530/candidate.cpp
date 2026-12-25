// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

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
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C43530
int sub_0000000140C43530(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A35);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    if (pLocal3->an3A[0] > 0 && sub_0000000140AF0A60(pArg2) == pLocal3->an5C[0])
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = pLocal3->an3A[0];
        int nLocal7 = GetUnitCastId(pArg2);
        int nLocal8 = sub_0000000140AF0030(pArg2);
        int nLocal9 = sub_0000000140AF0260(pArg2);
        UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
        sub_0000000140BF10E0(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    }
    if (pLocal3->an3A[1] > 0 && sub_0000000140AF0A60(pArg2) == pLocal3->an5C[1])
    {
        int nLocal11 = UnitGetGameY(pArg2);
        int nLocal12 = UnitGetGameX(pArg2);
        int nLocal13 = pLocal3->an3A[1];
        int nLocal14 = GetUnitCastId(pArg2);
        int nLocal15 = sub_0000000140AF0030(pArg2);
        int nLocal16 = sub_0000000140AF0260(pArg2);
        UNIT* pLocal17 = SUNIT_GetOwner(pArg1, pArg2);
        sub_0000000140BF10E0(pArg1, pLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11);
    }
    if (pLocal3->an3A[2] > 0 && sub_0000000140AF0A60(pArg2) == pLocal3->an5C[2])
    {
        int nLocal18 = UnitGetGameY(pArg2);
        int nLocal19 = UnitGetGameX(pArg2);
        int nLocal20 = pLocal3->an3A[2];
        int nLocal21 = GetUnitCastId(pArg2);
        int nLocal22 = sub_0000000140AF0030(pArg2);
        int nLocal23 = sub_0000000140AF0260(pArg2);
        UNIT* pLocal24 = SUNIT_GetOwner(pArg1, pArg2);
        sub_0000000140BF10E0(pArg1, pLocal24, nLocal23, nLocal22, nLocal21, nLocal20, nLocal19, nLocal18);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
