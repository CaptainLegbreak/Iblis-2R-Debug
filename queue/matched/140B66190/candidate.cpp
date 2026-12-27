// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B66190;
struct Object_140B66190_2;
struct Object_140B66190_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    Object_140B66190_2* p10;                // 0x10
};
struct Object_140B66190
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    Object_140B66190_2* pB8;                // 0xB8
};

int sub_0000000140B63F70(unsigned char, void*, void*);   // 0x0000000140B63F70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B81E20(void*, void*, void*, int, int);   // 0x0000000140B81E20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B66190
void sub_0000000140B66190(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B66190* pLocal1 = (*(Object_140B66190 **)&pArg2->p18);
    Object_140B66190_2* pLocal2 = pLocal1->pB8;
    Object_140B66190_2* pLocal3 = pLocal2->p10;
    do
    {
        if (pLocal2->n0C & 1)
        {
            unsigned int nLocal4 = sub_0000000140B63F70(nArg1, pArg2, pLocal2);
            unsigned int nLocal5 = pLocal2->n08 ? 3 : 1;
            sub_0000000140B81E20(&pLocal1->n30, pLocal2, (void*)(unsigned long long)nLocal4, 0, 1);
            sub_0000000140B81E20(&pLocal1->n58, pLocal2, (void*)(unsigned long long)nLocal5, 0, 1);
        }
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p10;
    } while (pLocal2 != pLocal1->pB8);
}
