// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436165E0;
struct Object_1436165E0_1;
struct Object_1436165E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1436165E0
{
    char _unk0x00[0x10];
};

int sub_0000000143616CB0(void*, void*, unsigned char, void*);   // 0x0000000143616CB0

// 0x00000001436165E0
int sub_00000001436165E0(void* pArg1, Object_1436165E0_1* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_1436165E0 tLocal1;
    memcpy(&tLocal1, (const void*)(&pArg2->n00), 9);
    return sub_0000000143616CB0(pArg1, &tLocal1, nArg3, pArg4);
}
