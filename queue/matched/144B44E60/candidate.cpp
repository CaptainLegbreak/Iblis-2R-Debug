// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144B44E60;
struct Object_144B44E60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned short n30;                     // 0x30
    unsigned char n32;                      // 0x32
    char _unk0x33[0x81];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here

// 0x0000000144B44E60
void* sub_0000000144B44E60(Object_144B44E60* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n30 = nArg4;
    pArg1->nB4 = 2;
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    memset(&pArg1->n32, 0, 128);
    return pArg1;
}
