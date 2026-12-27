// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B857C0;
struct Object_140B857C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5B];
    int nB4;                                // 0xB4
};

void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
int sub_0000000140B85400(int, void*, int);   // 0x0000000140B85400
void sub_0000000140B854C0(unsigned char, void*, int);   // 0x0000000140B854C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B857C0
void sub_0000000140B857C0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    Object_140B857C0* pLocal1 = (*(Object_140B857C0 **)&pArg2->p18);
    for (int nLocal2 = 0; nLocal2 < pLocal1->nB4; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140B818B0(&pLocal1->n58, nArg3, nLocal2);
        void* pLocal4 = pLocal3;
        void* pLocal5 = sub_0000000140B818B0(&pLocal1->n08, nArg3, nLocal2);
        int nLocal6 = (int)pLocal5;
        int nLocal7 = sub_0000000140B85400(nLocal6, pLocal4, 1);
        sub_0000000140B629A0(nArg1, pArg2, nArg3, nLocal2, 26, nLocal7, false);
        void* pLocal8 = sub_0000000140B818B0(&pLocal1->n58, nArg3 + 1, nLocal2);
        pLocal4 = pLocal8;
        void* pLocal9 = sub_0000000140B818B0(&pLocal1->n08, nArg3 + 1, nLocal2);
        nLocal6 = (int)pLocal9;
        nLocal7 = sub_0000000140B85400(nLocal6, pLocal4, 0);
        sub_0000000140B629A0(nArg1, pArg2, nArg3 + 1, nLocal2, 27, nLocal7, false);
    }
    if (pLocal1->n00 & 0x14)
        sub_0000000140B854C0(nArg1, pArg2, nArg3);
}
