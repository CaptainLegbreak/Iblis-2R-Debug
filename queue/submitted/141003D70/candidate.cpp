// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141003D70;
struct Object_141003D70
{
    void* p00;                              // 0x00
};

extern void* g_000000014A96B7A0;   // 0x000000014A96B7A0
extern void* g_000000014A96B7A8;   // 0x000000014A96B7A8
extern char g_000000014A96B7C0[];   // 0x000000014A96B7C0
void sub_0000000141431320(void*);   // 0x0000000141431320

// 0x0000000141003D70
void sub_0000000141003D70()
{
    sub_0000000141431320(g_000000014A96B7A0);
    sub_0000000141431320(g_000000014A96B7A8);
    Object_141003D70* pLocal1 = (Object_141003D70*)g_000000014A96B7C0;
    Object_141003D70* pLocal2 = pLocal1;
    for (Object_141003D70* pLocal3 = pLocal1 + 4; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141003D70* pLocal4 = pLocal2;
        sub_0000000141431320(pLocal4->p00);
    }
}
