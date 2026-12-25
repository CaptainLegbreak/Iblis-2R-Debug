// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145686700;
struct Object_145686700
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern Object_145686700* g_000000014B89D020;   // 0x000000014B89D020
void* sub_0000000145686870();   // 0x0000000145686870

// 0x0000000145686700
void sub_0000000145686700(void* pArg1)
{
    g_000000014B89D020->p00 = nullptr;
    void* pLocal1 = sub_0000000145686870();
    g_000000014B89D020->p08 = pLocal1;
}
