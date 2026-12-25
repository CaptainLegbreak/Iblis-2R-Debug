// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA46F0;
struct Object_142FA46F0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

bool sub_00000001410495D0(void*, void*);   // 0x00000001410495D0
void* sub_0000000142D3BDF0(void*, void*);   // 0x0000000142D3BDF0

// 0x0000000142FA46F0
bool sub_0000000142FA46F0(Object_142FA46F0* pArg1)
{
    void* pLocal1 = &pArg1->nE0;
    return sub_00000001410495D0(sub_0000000142D3BDF0(pLocal1, (void*)2), nullptr);
}
