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
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140C3DD10(void*, void*, void*, int, int, int, int, int);   // 0x0000000140C3DD10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3DEA0
int sub_0000000140C3DEA0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x12C4);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    if (!pArg3)
        pArg3 = pArg2;
    int nLocal5 = pLocal3->an70[0] < 1 ? 1 : pLocal3->an70[0];
    int nLocal6 = GetUnitCastId(pArg2);
    int nLocal7 = sub_0000000140AF0030(pArg2);
    int nLocal8 = sub_0000000140AF0260(pArg2);
    int nLocal9 = pLocal3->an46[0];
    sub_0000000140C3DD10(pArg1, pLocal4, pArg3, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    return 3;
}
