// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141983E30;
struct Object_141983E30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_000000014600C890[];   // 0x000000014600C890
void* sub_0000000141980A70(void*);   // 0x0000000141980A70
void sub_0000000141983BA0(void*, void*, void*);   // 0x0000000141983BA0
void sub_0000000141983E30(Object_141983E30*);   // 0x0000000141983E30

// 0x0000000141980990
void* sub_0000000141980990(Object_141983E30* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141980A70(pArg1);
    pArg1->p00 = g_000000014600C890;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    if (0)
        sub_0000000141983E30(pArg1);
    sub_0000000141983BA0(pArg1, pArg2, pArg3);
    return pArg1;
}
