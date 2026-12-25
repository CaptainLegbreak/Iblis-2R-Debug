// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A282D0;
struct Object_144A282D0
{
    virtual void Slot0();
    virtual void Slot1();
};

extern char g_000000014B896A78[];   // 0x000000014B896A78
void* sub_0000000144A287F0(void*);   // 0x0000000144A287F0
void* sub_0000000144A28940(void*, void*);   // 0x0000000144A28940
bool sub_0000000144A289A0(void*);   // 0x0000000144A289A0
void* sub_0000000144A289E0(void*);   // 0x0000000144A289E0

// 0x0000000144A282D0
unsigned char sub_0000000144A282D0(void* pArg1)
{
    if (!sub_0000000144A289A0(g_000000014B896A78))
    {
        sub_0000000144A28940(g_000000014B896A78, sub_0000000144A287F0(pArg1));
        Object_144A282D0* pLocal1 = (Object_144A282D0*)sub_0000000144A289E0(g_000000014B896A78);
        pLocal1->Slot1();
        return 1;
    }
    return 0;
}
