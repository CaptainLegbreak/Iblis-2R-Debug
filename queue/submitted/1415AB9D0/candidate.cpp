// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415AB9D0;
struct Object_1415AB9D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_0000000149A114A0[];   // 0x0000000149A114A0
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void sub_00000001415A9090(void*, void*, void*);   // 0x00000001415A9090
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415AB9D0
void sub_00000001415AB9D0(Object_1415AB9D0** pArg1, ...)
{
    void* pLocal1 = sub_00000001415AC710(g_000000014AAE4F20, (*pArg1)->n08);
    sub_00000001415A9090(g_0000000149A114A0, (void*)"Field desc is not a float.", &pLocal1);
}
