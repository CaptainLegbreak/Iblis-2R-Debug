// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140341CC0;
struct Object_140341CC0
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                      // 0x308
};

int sub_0000000140343EA0(void*);   // 0x0000000140343EA0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140341CC0
void sub_0000000140341CC0(Object_140341CC0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->an08[(unsigned long long)pArg1->n308];
    void* pLocal2 = (void*)(unsigned long long)(sub_0000000140343EA0(pArg1->an08) - pArg1->n308 - 1);
    sub_0000000143776A30(pLocal1, pLocal2, pArg2);
    int nLocal3 = strlen((const char*)pLocal1);
    unsigned int nLocal4 = pArg1->n308;
    pArg1->n308 = nLocal4 + nLocal3;
}
