// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14579E140;
struct Object_14579E140
{
    char _unk0x00[0x8];
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001410C7260(void*, void*, void*);   // 0x00000001410C7260
// iblis: differs its result is used here

// 0x000000014579E140
void* sub_000000014579E140(void* pArg1, Object_14579E140* pArg2, Object_14579E140* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000140344E70(&pLocal1, pArg4);
    for (; pArg2 != pArg3; ++pArg2)
    {
        void* pLocal2;
        pLocal1 = *(void**)sub_00000001410C7260(&pLocal2, &pLocal1, pArg2);
    }
    sub_0000000140344E70(pArg1, &pLocal1);
    return pArg1;
}
