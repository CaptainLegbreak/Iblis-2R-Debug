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
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF27A0(void*, void*);   // 0x0000000140AF27A0
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3F290
int sub_0000000140C3F290(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x146C);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    if (pArg3)
        return 0;
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = pLocal3->an46[0];
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = sub_0000000140AF0030(pArg2);
    int nLocal9 = sub_0000000140AF0260(pArg2);
    UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
    void* pLocal11 = sub_0000000140BF10E0(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    if (pLocal11)
        sub_0000000140AF27A0(pArg2, pLocal11);
    return 1;
}
