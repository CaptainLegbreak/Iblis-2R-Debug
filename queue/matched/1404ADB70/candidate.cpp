// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D5E1D0[];   // 0x0000000149D5E1D0

// 0x00000001404ADB70
void sub_00000001404ADB70(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (g_0000000149D5E1D0[nLocal1] == pArg1)
        {
            g_0000000149D5E1D0[nLocal1] = nullptr;
            break;
        }
    }
}
