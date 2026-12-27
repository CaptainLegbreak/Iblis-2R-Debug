// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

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
    unsigned char gameVersion;                 // 0x106
};

int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
// iblis: differs this caller does not show the class behind the pointer
void QUESTSFX_MainHandler(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140EB38F0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140EB3540
void* sub_0000000140EB3540(D2GameStrc* pArg1, UNIT* pArg2)
{
    Record_1400C5F30* pLocal1 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, 347));
    int nLocal2 = sub_0000000140AE7410(pArg1->gameVersion, nullptr, nullptr, pLocal1->nBC, 347, 1);
    QUESTSFX_MainHandler(pArg1, pArg2, 35, 40, nLocal2 - 100 < 100 ? 100 : nLocal2 - 100, 0);
    int nLocal3 = GameGetNextCastId(pArg1);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    return sub_0000000140BF10E0(pArg1, pArg2, 0, 1, nLocal3, 347, nLocal5, nLocal4);
}
