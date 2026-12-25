// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141602490;
struct Object_141602490
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x0000000141602490
void* sub_0000000141602490(Object_141602490* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->pD0;
    GetRect(pLocal1, pArg2);
    return pArg2;
}
