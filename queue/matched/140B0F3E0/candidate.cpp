// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B0FA50;
struct Object_140B0FA50
{
    char _unk0x00[0xF0];
};

void* sub_0000000140B0F7B0(void*, void*);   // 0x0000000140B0F7B0
void* sub_0000000140B0F8E0(void*);   // 0x0000000140B0F8E0
void* sub_0000000140B0F910(void*);   // 0x0000000140B0F910
void* sub_0000000140B0FA50(void*, Object_140B0FA50*, Object_140B0FA50*);   // 0x0000000140B0FA50

// 0x0000000140B0F3E0
void* sub_0000000140B0F3E0(void** pArg1, Object_140B0FA50* pArg2, Object_140B0FA50* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140B0F910(&pArg4), ++pArg2)
    {
        Object_140B0FA50 tLocal1;
        void* pLocal2 = sub_0000000140B0FA50(&pArg5, &tLocal1, pArg2);
        sub_0000000140B0F7B0(sub_0000000140B0F8E0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
