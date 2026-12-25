// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D5F910;   // 0x0000000149D5F910
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BB820
unsigned char sub_00000001404BB820(unsigned char nArg1)
{
    if (g_0000000149D5F910)
    {
        sub_000000014069F3A0(g_0000000149D5F910);
        g_0000000149D5F910 = nullptr;
    }
    sub_00000001404BD0C0();
    return 1;
}
