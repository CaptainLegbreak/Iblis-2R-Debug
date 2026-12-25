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
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140BF54A0(void*, void*, int, int, int, int);   // 0x0000000140BF54A0
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C417C0
int sub_0000000140C417C0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x173C);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 1;
    int nLocal4 = sub_0000000140AF0260(pArg2);
    int nLocal5 = sub_0000000140AF0030(pArg2);
    if (nLocal4 <= 0 || nLocal5 <= 0)
        return 1;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal6)
        return 1;
    if (pArg3)
        sub_00000001409F7A00(pArg2, pArg3);
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = pLocal3->an70[0];
    sub_0000000140BF54A0(pArg1, pArg2, nLocal8, nLocal4, nLocal5, nLocal7);
    return 1;
}
