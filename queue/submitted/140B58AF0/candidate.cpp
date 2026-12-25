// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B59060;
struct Object_140B59060
{
    char _unk0x00[0x158];
};

void* sub_0000000140B58EC0(void*, void*);   // 0x0000000140B58EC0
void* sub_0000000140B58FF0(void*);   // 0x0000000140B58FF0
void* sub_0000000140B59020(void*);   // 0x0000000140B59020
void* sub_0000000140B59060(void*, Object_140B59060*, Object_140B59060*);   // 0x0000000140B59060

// 0x0000000140B58AF0
void* sub_0000000140B58AF0(void** pArg1, Object_140B59060* pArg2, Object_140B59060* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B59020(&pArg4), ++pArg2)
    {
        Object_140B59060 tLocal1;
        void* pLocal2 = sub_0000000140B59060(&pArg5, &tLocal1, pArg2);
        sub_0000000140B58EC0(sub_0000000140B58FF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
