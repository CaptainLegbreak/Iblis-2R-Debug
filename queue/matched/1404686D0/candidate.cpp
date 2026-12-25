// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D4F8A0[];   // 0x0000000149D4F8A0
void sub_00000001404690B0(void*);   // 0x00000001404690B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014090DBE0(void*, void*);   // 0x000000014090DBE0

// 0x00000001404686D0
void sub_00000001404686D0()
{
    sub_000000014090DBE0(gpGlobal_007A0634, (void*)sub_00000001404690B0);
    g_0000000149D4F8A0[0] = 0;
    for (int nLocal1 = 1; nLocal1 < 256; ++nLocal1)
    {
        g_0000000149D4F8A0[nLocal1] = 0x10000 / nLocal1;
    }
}
