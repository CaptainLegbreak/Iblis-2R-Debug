// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140746430;
struct Object_140746430
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};

bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0

// 0x0000000140746430
void* sub_0000000140746430(Object_140746430* pArg1)
{
    return sub_0000000140748EE0(pArg1) ? pArg1->p170 : pArg1->p168;
}
