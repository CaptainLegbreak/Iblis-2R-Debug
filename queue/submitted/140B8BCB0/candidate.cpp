// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B80A30;
struct Object_140B8BCB0;
struct Object_140B8BCB0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    Object_140B80A30* pB8;                  // 0xB8
};
struct Object_140B80A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B80A30* p10;                  // 0x10
};

int ABS(int);   // 0x000000014041DF40
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
int DRLGOUTDOORS_GetCornerPresetId(int, int, int, int, int);   // 0x0000000140B66B30
int sub_0000000140B66C30(int, int, int);   // 0x0000000140B66C30
void sub_0000000140B80A30(Object_140B80A30*, int*, int*);   // 0x0000000140B80A30
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
int sub_0000000140B8B560(DRLG_LEVEL*);   // 0x0000000140B8B560
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B8BBF0(DRLG_LEVEL*);   // 0x0000000140B8BBF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B8BCB0
void sub_0000000140B8BCB0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8BCB0* pLocal1 = (*(Object_140B8BCB0 **)&pArg2->p18);
    Object_140B80A30* pLocal2 = pLocal1->pB8;
    Object_140B80A30* pLocal3 = pLocal2->p10;
    int nLocal4 = sub_0000000140B8B560(pArg2);
    do
    {
        int nLocal5;
        int nLocal6;
        sub_0000000140B80A30(pLocal2, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140B80A30(pLocal3, &nLocal7, &nLocal8);
        int nLocal9 = ABS(nLocal5);
        int nLocal10 = ABS(nLocal6);
        int nLocal11 = pLocal2->n00 & 0xFFFFFFFE;
        int nLocal12 = pLocal2->n04 & 0xFFFFFFFE;
        int nLocal13 = pLocal3->n00 & 0xFFFFFFFE;
        int nLocal14 = pLocal3->n04 & 0xFFFFFFFE;
        void* pLocal15 = (void*)1;
        int nLocal16 = sub_0000000140B66C30(nLocal5, nLocal6, nLocal4);
        if (!(pLocal2->n0C & 2))
        {
            while (nLocal11 != nLocal13 || nLocal12 != nLocal14)
            {
                nLocal11 += nLocal5 * 2;
                nLocal12 += nLocal6 * 2;
                sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal11, nLocal12, nLocal16, -1, false);
                sub_0000000140B815D0(&pLocal1->n58, nLocal11, nLocal12, pLocal15, 0);
            }
        }
        if (pLocal2->n0C & 1)
        {
            int nLocal17 = *(int*)bcMax(&pLocal2->n00, &pLocal3->n00) - (nLocal9 << 2) & 0xFFFFFFFE;
            int nLocal18 = *(int*)bcMax(&pLocal2->n04, &pLocal3->n04) - (nLocal10 << 2) & 0xFFFFFFFE;
            sub_0000000140B815D0(&pLocal1->n58, nLocal17, nLocal18, (void*)0x400, 0);
            nLocal17 += nLocal9 * 2;
            nLocal18 += nLocal10 * 2;
            sub_0000000140B815D0(&pLocal1->n58, nLocal17, nLocal18, (void*)0x400, 0);
        }
        nLocal16 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7 << 1, nLocal8 << 1, nLocal4);
        if (nLocal16 != 0)
        {
            sub_0000000140B629A0(nArg1, (DRLG_LEVEL*)pArg2, nLocal13, nLocal14, nLocal16, -1, false);
            sub_0000000140B815D0(&pLocal1->n58, nLocal13, nLocal14, pLocal15, 0);
        }
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p10;
    } while (pLocal2 != pLocal1->pB8);
    if (pArg2->eLevelId == 111)
        sub_0000000140B8BBF0((DRLG_LEVEL*)pArg2);
}
