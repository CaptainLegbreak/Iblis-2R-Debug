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
    char _unk0x60[0x5C];
    int nBC;                                // 0xBC
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
bool sub_0000000140AF1EE0(void*);   // 0x0000000140AF1EE0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* sub_0000000140C345A0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140C345A0
void sub_0000000140C35D30(D2GameStrc*, UNIT*, int);   // 0x0000000140C35D30
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C35E20
int sub_0000000140C35E20(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x85A);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    int nLocal4 = MISSILE_GetFramesLeft(pArg2);
    int nLocal5 = sub_0000000140AF0030(pArg2);
    int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x860);
    int nLocal7 = pLocal3->nBC;
    UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal9 = pArg1->nDataSet;
    int nLocal10 = sub_0000000140AE7410(nLocal9, pArg2, pLocal8, nLocal7, nLocal6, nLocal5);
    if (pLocal3->an3A[0] > 0 && nLocal4 < nLocal10 - pLocal3->an5C[0] && nLocal4 > pLocal3->an5C[0])
        sub_0000000140C345A0(pArg1, pArg2, pLocal3->an5C[2], pLocal3->an5C[1], pLocal3->an3A[0], 5);
    if (pLocal3->an5C[3] >= 0 && !sub_0000000140AF1EE0(pArg2) && nLocal4 <= pLocal3->an5C[0] + pLocal3->an5C[4])
        sub_0000000140C35D30(pArg1, pArg2, pLocal3->an5C[3]);
    return sub_0000000140C30D70(pArg1, pArg2);
}
