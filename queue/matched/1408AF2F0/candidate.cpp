// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF2F0;
struct Object_1408AF2F0
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50

// 0x00000001408AF2F0
void sub_00000001408AF2F0(Object_1408AF2F0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->pD0;
    sub_00000001415B0B50(pLocal1, pArg2);
}
