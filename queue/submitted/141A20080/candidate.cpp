// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A20080;
struct Object_141A20080
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000141A20560(void*, void*);   // 0x0000000141A20560

// 0x0000000141A20080
void* sub_0000000141A20080(Object_141A20080* pArg1, void* pArg2)
{
    return sub_0000000141A20560(pArg2, pArg1->p18);
}
