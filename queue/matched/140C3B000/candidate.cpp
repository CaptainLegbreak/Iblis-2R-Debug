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

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
void* sub_0000000140BF3790(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C3AD70(void*, void*, void*);   // 0x0000000140C3AD70
// iblis: differs this caller does not show the class behind the pointer
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3B000
int sub_0000000140C3B000(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE5F);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 1;
    int nLocal4 = pLocal3->an5C[1];
    if (sub_0000000140AF1860(pArg2) & 4)
        return 1;
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal5)
        return 1;
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    void* pLocal8 = sub_0000000140BF3790(pArg1, pLocal5, nLocal7, nLocal6, nLocal4, 3, -1, nullptr);
    sub_0000000140C3AD70(pArg1, pArg2, pLocal8);
    return 0;
}
