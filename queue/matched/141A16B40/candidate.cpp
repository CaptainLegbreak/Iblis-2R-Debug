// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A16B40;
struct Object_141A16B40
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void sub_0000000141A172B0(void*);   // 0x0000000141A172B0

// 0x0000000141A16B40
void* sub_0000000141A16B40(Object_141A16B40* pArg1)
{
    pArg1->p20 = nullptr;
    sub_0000000141A172B0(pArg1);
    return pArg1;
}
