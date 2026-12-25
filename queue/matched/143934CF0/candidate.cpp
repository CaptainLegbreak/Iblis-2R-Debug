// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143858C90_Lock
{
    void* pVTable;                          // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern char g_000000014834C3B0[];   // 0x000000014834C3B0
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90

// 0x0000000143934CF0
void* sub_0000000143934CF0(sub_0000000143858C90_Lock* pArg1)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_000000014834C3B0;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    return pArg1;
}
