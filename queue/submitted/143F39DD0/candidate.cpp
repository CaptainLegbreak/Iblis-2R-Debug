// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F39DD0;
struct Object_143F39DD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
};

extern char g_00000001489C24D8[];   // 0x00000001489C24D8
void* sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0
// iblis: differs its result is used here

// 0x0000000143F39DD0
void* sub_0000000143F39DD0(Object_143F39DD0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C24D8;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    pArg1->p2C0 = nullptr;
    return pArg1;
}
