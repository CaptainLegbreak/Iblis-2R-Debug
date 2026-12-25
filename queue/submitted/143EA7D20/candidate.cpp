// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA7D20;
struct Object_143EA7D20
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
};

extern char g_000000014B82C050[];   // 0x000000014B82C050
void sub_0000000143EB9090(void*, void*);   // 0x0000000143EB9090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EA7D20
void sub_0000000143EA7D20(Object_143EA7D20* pArg1)
{
    sub_0000000143EB9090(g_000000014B82C050, pArg1->p68);
    pArg1->p58 = nullptr;
    pArg1->p68 = nullptr;
}
