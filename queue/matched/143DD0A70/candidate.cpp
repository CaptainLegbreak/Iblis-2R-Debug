// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
extern char g_000000014B7A1D20[];   // 0x000000014B7A1D20
extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void sub_0000000142F13E70(void*);   // 0x0000000142F13E70
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
int sub_0000000143DD12C0(void*);   // 0x0000000143DD12C0
void sub_0000000143DD1740(void*);   // 0x0000000143DD1740
void sub_0000000143DD61F0(void*);   // 0x0000000143DD61F0

// 0x0000000143DD0A70
int sub_0000000143DD0A70()
{
    int nLocal1 = 0;
    void* pLocal2 = g_000000014B7A1F40;
    void** pLocal3 = (void**)sub_0000000142F13BD0(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000142F14380(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void** pLocal5 = pLocal3;
        sub_0000000143DD12C0(*pLocal5);
    }
    sub_0000000143DD1740(nullptr);
    sub_0000000143DD61F0(g_000000014B7A1D00);
    sub_0000000142F13E70(g_000000014B7A1F40);
    sub_0000000142F13E70(g_000000014B7A1D20);
    return nLocal1;
}
