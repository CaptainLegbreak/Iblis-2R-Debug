// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E5BEE0;
struct Object_144E5BEE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern Object_144E5BEE0* g_000000014B89A628;   // 0x000000014B89A628
void* sub_000000014035DD10();   // 0x000000014035DD10

// 0x0000000144E5BEE0
void sub_0000000144E5BEE0(void* pArg1)
{
    void* pLocal1 = sub_000000014035DD10();
    g_000000014B89A628->p00 = pLocal1;
    g_000000014B89A628->n08 = 0;
}
