// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334B920;
struct Object_14334B920
{
    char _unk0x00[0x1018];
    void* p1018;                            // 0x1018
    int n1020;                              // 0x1020
    int n1024;                              // 0x1024
};

int sub_00000001432EAC30(void*, void*);   // 0x00000001432EAC30
int sub_00000001432EAC60(void*, void*);   // 0x00000001432EAC60
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014334B920
void sub_000000014334B920(Object_14334B920* pArg1)
{
    pArg1->n1020 = 0;
    pArg1->n1024 = 0;
    int bitIndex;
    if (sub_00000001432EAC30(&bitIndex, pArg1->p1018))
        pArg1->n1020 = bitIndex;
    if (sub_00000001432EAC60(&bitIndex, pArg1->p1018))
        pArg1->n1024 = bitIndex - pArg1->n1020 + 1;
}
