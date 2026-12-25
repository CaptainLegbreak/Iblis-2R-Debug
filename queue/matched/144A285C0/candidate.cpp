// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A285C0;
struct Object_144A285C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4(void*, void*, void*, void*, void*);
};

extern char g_000000014B896A78[];   // 0x000000014B896A78
bool sub_0000000144A289A0(void*);   // 0x0000000144A289A0
void* sub_0000000144A289E0(void*);   // 0x0000000144A289E0

// 0x0000000144A285C0
int sub_0000000144A285C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (sub_0000000144A289A0(g_000000014B896A78))
    {
        Object_144A285C0* pLocal1 = (Object_144A285C0*)sub_0000000144A289E0(g_000000014B896A78);
        return pLocal1->Slot4(pArg1, pArg2, pArg3, pArg4, pArg5);
    }
    return 0;
}
