// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FAB1F0;
struct Object_143FAB1F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140479B50(void*, void*);   // 0x0000000140479B50
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0

// 0x0000000143FAB1F0
void* sub_0000000143FAB1F0(Object_143FAB1F0* pArg1, void* pArg2)
{
    if (pArg1->p08 && pArg2 < sub_0000000140480FC0(sub_0000000140479BC0(pArg1->p08)))
    {
        void* pLocal1 = pArg1->p08;
        return sub_0000000140479B50(pLocal1, pArg2);
    }
    return nullptr;
}
