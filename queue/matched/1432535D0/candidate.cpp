// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148179328[];   // 0x0000000148179328

// 0x00000001432535D0
void sub_00000001432535D0(int nArg1, int* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 10; ++nLocal1)
    {
        if (nArg1 == g_0000000148179328[(unsigned long long)nLocal1])
        {
            pArg2[(unsigned long long)nLocal1] = 2;
            break;
        }
    }
}
