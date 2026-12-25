// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0FDE0;
struct Object_142F0FDE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void sub_00000001415CAF60(void*, void*);   // 0x00000001415CAF60
bool sub_0000000142F14130(void*);   // 0x0000000142F14130

// 0x0000000142F0FDE0
unsigned char sub_0000000142F0FDE0(void** pArg1, Object_142F0FDE0* pArg2)
{
    if (!sub_0000000142F14130(&pArg2->n08))
        return 0;
    void* pLocal1 = *pArg1;
    sub_00000001415CAF60(pLocal1, &pArg2->n00);
    return 1;
}
