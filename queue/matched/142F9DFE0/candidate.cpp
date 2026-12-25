// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9DFE0;
struct Object_142F9DFE0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x0000000142F9DFE0
void* sub_0000000142F9DFE0(Object_142F9DFE0* pArg1, void* pArg2)
{
    pArg1->n10 = *(int*)sub_0000000140352D60(pArg2);
    return pArg1;
}
