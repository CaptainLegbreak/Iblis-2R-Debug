// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143674860;
struct Object_143674860
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x5C8];
    void* p7C0;                             // 0x7C0
};

// 0x0000000143674860
int sub_0000000143674860(Object_143674860* pArg1, void** pArg2)
{
    pArg2[0] = pArg1->ap1F0[0];
    if (pArg1->p7C0)
        return 1;
    return 0x10000;
}
