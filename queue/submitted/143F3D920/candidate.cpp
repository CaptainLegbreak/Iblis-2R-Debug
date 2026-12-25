// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F3D920;
struct Object_143F3D920
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    void* p2C8;                             // 0x2C8
};

extern char g_00000001489C3998[];   // 0x00000001489C3998
void* sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0
// iblis: differs its result is used here

// 0x0000000143F3D920
void* sub_0000000143F3D920(Object_143F3D920* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C3998;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    pArg1->p2C0 = nullptr;
    pArg1->p2C8 = nullptr;
    return pArg1;
}
