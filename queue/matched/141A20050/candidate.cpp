// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A20050;
struct Object_141A20050
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000141A20560(void*, void*);   // 0x0000000141A20560

// 0x0000000141A20050
void* sub_0000000141A20050(Object_141A20050* pArg1, void* pArg2)
{
    return sub_0000000141A20560(pArg2, pArg1->p10);
}
