// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D5B9D0[];   // 0x0000000149D5B9D0
extern void* g_0000000149D5BA00[];   // 0x0000000149D5BA00
void sub_0000000143EAC240(void*);   // 0x0000000143EAC240

// 0x00000001404920C0
void sub_00000001404920C0()
{
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        if (g_0000000149D5B9D0[nLocal1])
        {
            sub_0000000143EAC240(g_0000000149D5B9D0[nLocal1]);
            g_0000000149D5B9D0[nLocal1] = nullptr;
        }
    }
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        if (g_0000000149D5BA00[nLocal2])
        {
            sub_0000000143EAC240(g_0000000149D5BA00[nLocal2]);
            g_0000000149D5BA00[nLocal2] = nullptr;
        }
    }
}
