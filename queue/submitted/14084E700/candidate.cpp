// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145C999C3[];   // 0x0000000145C999C3
extern char g_0000000145C99A17[];   // 0x0000000145C99A17
int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0

// 0x000000014084E700
void sub_000000014084E700(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (nArg5 && (nArg2 >= 0x2710 || nArg3 >= 0x2710))
    {
        if (nArg2 >= 0x2710)
        {
            int nLocal1 = (nArg3 + 500) / 1000;
            int nLocal2 = (nArg2 + 500) / 1000;
            sub_00000001404E7DE0(pArg1, (void*)"%s%dK-%dK", nArg4 ? (void*)"+" : g_0000000145C999C3, nLocal2, nLocal1);
        }
        else
        {
            int nLocal3 = (nArg3 + 500) / 1000;
            int nLocal4 = nArg2;
            sub_00000001404E7DE0(pArg1, (void*)"%s%d-%dK", nArg4 ? (void*)"+" : g_0000000145C99A17, nLocal4, nLocal3);
        }
        return;
    }
    if (nArg4)
    {
        sub_00000001404E7DE0(pArg1, (void*)"+%d-%d", nArg2, nArg3);
        return;
    }
    sub_00000001404E7DE0(pArg1, (void*)"%d-%d", nArg2, nArg3);
}
