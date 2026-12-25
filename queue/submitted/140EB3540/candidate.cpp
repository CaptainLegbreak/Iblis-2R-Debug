// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140B99640(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140EB38F0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140EB38F0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140EB3540
void* sub_0000000140EB3540(D2GameStrc* pArg1, UNIT* pArg2)
{
    Record_1400C5F30* pLocal1 = sub_00000001403A81B0(pArg1->nDataSet, 347);
    int nLocal2 = sub_0000000140AE7410(pArg1->nDataSet, nullptr, nullptr, pLocal1->nBC, 347, 1);
    sub_0000000140EB38F0(pArg1, pArg2, 35, 40, nLocal2 - 100 < 100 ? 100 : nLocal2 - 100, 0);
    int nLocal3 = sub_0000000140B99640(pArg1);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    return sub_0000000140BF10E0(pArg1, pArg2, 0, 1, nLocal3, 347, nLocal5, nLocal4);
}
