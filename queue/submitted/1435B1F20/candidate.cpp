// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B1F20;
struct Object_1435B1F20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    void* pA8;                              // 0xA8
};

extern char g_000000014822A308[];   // 0x000000014822A308
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435AE6D0(void*);   // 0x00000001435AE6D0
void* sub_00000001435B2E90(void*, void*, int, int);   // 0x00000001435B2E90

// 0x00000001435B1F20
void* sub_00000001435B1F20(Object_1435B1F20* pArg1)
{
    sub_00000001435AE6D0(pArg1);
    pArg1->p00 = g_000000014822A308;
    sub_00000001435B2E90(&pArg1->n08, sub_0000000143537330(), 32, 1);
    pArg1->pA8 = nullptr;
    return pArg1;
}
