// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A28490;
struct Object_144A28490
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};

extern char g_000000014B896A78[];   // 0x000000014B896A78
bool sub_0000000144A289A0(void*);   // 0x0000000144A289A0
void* sub_0000000144A289E0(void*);   // 0x0000000144A289E0
void sub_0000000144A28B40(void*, void*);   // 0x0000000144A28B40

// 0x0000000144A28490
bool sub_0000000144A28490()
{
    bool bLocal1 = false;
    if (sub_0000000144A289A0(g_000000014B896A78))
    {
        Object_144A28490* pLocal2 = (Object_144A28490*)sub_0000000144A289E0(g_000000014B896A78);
        bLocal1 = pLocal2->Slot2();
        sub_0000000144A28B40(g_000000014B896A78, nullptr);
    }
    return bLocal1;
}
