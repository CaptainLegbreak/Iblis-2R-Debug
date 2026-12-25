// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A28420;
struct Object_144A28420
{
    virtual void Slot0();
    virtual void Slot1();
};

extern char g_000000014B896A78[];   // 0x000000014B896A78
void sub_0000000144A288E0(void*);   // 0x0000000144A288E0
void* sub_0000000144A28940(void*, void*);   // 0x0000000144A28940
bool sub_0000000144A289A0(void*);   // 0x0000000144A289A0
void* sub_0000000144A289E0(void*);   // 0x0000000144A289E0
void* sub_0000000144AADED0(void*);   // 0x0000000144AADED0

// 0x0000000144A28420
unsigned char sub_0000000144A28420()
{
    if (!sub_0000000144A289A0(g_000000014B896A78))
    {
        void* pLocal1;
        sub_0000000144A28940(g_000000014B896A78, sub_0000000144AADED0(&pLocal1));
        sub_0000000144A288E0(&pLocal1);
        Object_144A28420* pLocal2 = (Object_144A28420*)sub_0000000144A289E0(g_000000014B896A78);
        pLocal2->Slot1();
        return 1;
    }
    return 0;
}
