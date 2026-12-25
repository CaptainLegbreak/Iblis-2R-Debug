// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442B2500;
struct Object_1442B2500
{
    char _unk0x00[0xE4];
    unsigned char nE4;                      // 0xE4
};

// 0x00000001442B2500
int sub_00000001442B2500(Object_1442B2500* pArg1, unsigned int* pArg2)
{
    long long nLocal1 = (long long)((unsigned long long)*pArg2 >= 16 ? (void*)16 : (void*)16);
    memcpy(pArg2, (const void*)(&pArg1->nE4), nLocal1);
    *pArg2 = (unsigned int)nLocal1;
    return 0;
}
