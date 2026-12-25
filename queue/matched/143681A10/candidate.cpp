// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143681A10;
struct Object_143681A10
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    char _unk0x28[0x50];
    long long n78;                          // 0x78
    char _unk0x80[0x10];
    long long n90;                          // 0x90
};

void* sub_0000000143699C50(void*);   // 0x0000000143699C50

// 0x0000000143681A10
void* sub_0000000143681A10(void* pArg1, void* pArg2, void* pArg3, Object_143681A10* pArg4)
{
    Object_143681A10* pLocal1 = pArg4;
    void* pLocal2 = sub_0000000143699C50((void*)(pLocal1->n78 - pLocal1->n90));
    if (!pArg3)
        return (void*)-2;
    if (pLocal2 > pArg3)
        pLocal2 = pArg3;
    if (pLocal2)
        memcpy(pArg1, (const void*)((long long)sub_0000000143699C50((void*)pLocal1->n90) + pLocal1->n20), (unsigned long long)pLocal2);
    return pLocal2;
}
