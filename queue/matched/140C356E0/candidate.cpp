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
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
void sub_0000000140BF54A0(void*, void*, int, int, int, int);   // 0x0000000140BF54A0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70

// 0x0000000140C356E0
int sub_0000000140C356E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7BB);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (sub_0000000140AF0A60(pArg2) % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal5 = sub_0000000140AF0260(pArg2);
    int nLocal6 = sub_0000000140AF0030(pArg2);
    if (nLocal5 <= 0 || nLocal6 <= 0)
        return 2;
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = pLocal3->an5C[1];
    sub_0000000140BF54A0(pArg1, pArg2, nLocal8, nLocal5, nLocal6, nLocal7);
    return sub_0000000140C30D70(pArg1, pArg2);
}
