// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8AF00;
struct Object_142D8AF00
{
    char _unk0x00[0x90];
};

void* sub_0000000142D833B0(void*, void*, void*);   // 0x0000000142D833B0
void* sub_0000000142D8EE60(void*, void*);   // 0x0000000142D8EE60
void* sub_0000000142D8FD40(void*);   // 0x0000000142D8FD40
void* sub_0000000142D8FF30(void*);   // 0x0000000142D8FF30

// 0x0000000142D8AF00
void* sub_0000000142D8AF00(void** pArg1, void** pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D8FF30(&pArg4), ++pArg2)
    {
        Object_142D8AF00 tLocal1;
        void* pLocal2 = sub_0000000142D833B0(&pArg5, &tLocal1, *pArg2);
        sub_0000000142D8EE60(sub_0000000142D8FD40(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
