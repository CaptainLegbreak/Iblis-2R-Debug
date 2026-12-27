// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x5C];
    int nBC;                                // 0xBC
};

int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int sub_00000001404AA320(int*);   // 0x00000001404AA320
int sub_00000001404D38A0(void*);   // 0x00000001404D38A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AF89F0
int sub_0000000140AF89F0(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, int nArg5, unsigned int nArg6, int nArg7)
{
    Record_1400C5F30* pLocal1 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg2));
    if (!pLocal1)
        return 0;
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg3));
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7410(nArg1, nullptr, pArg4, pLocal2->nBC, nArg3, nArg5);
    int nLocal4 = pLocal1->an5C[0];
    if (nArg6 > 0)
    {
        int nLocal5 = (unsigned int)nArg7 / 2;
        int nLocal6 = (sub_00000001403A66D0(nArg6) + 1) / 2;
        int nLocal7 = *(int*)sub_0000000140618580(&nLocal6, &nLocal5);
        int nLocal8 = sub_00000001404AA320(&nLocal4);
        int nLocal9 = nLocal5 - nLocal7;
        int nLocal10 = *(int*)sub_0000000140618580(&nLocal9, &nLocal8);
        if (nLocal10 <= nLocal8)
        {
            int nLocal11 = nLocal8 - nLocal10;
            nLocal3 -= nLocal11 * sub_00000001404D38A0(&nLocal4);
        }
    }
    if (nLocal3 < 0)
        nLocal3 = 0;
    return sub_0000000140571070(nLocal3);
}
