// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A240C0;
struct Object_141A240C0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

// 0x0000000141A240C0
int sub_0000000141A240C0(Object_141A240C0* pArg1)
{
    if (!pArg1->p28)
        return -1;
    return pArg1->n30;
}
