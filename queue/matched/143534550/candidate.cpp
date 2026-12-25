// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000148211260[];   // 0x0000000148211260
extern void* g_00000001482112D0[];   // 0x00000001482112D0
int sub_00000001435347C0(void*);   // 0x00000001435347C0
bool sub_00000001435347D0(void*, void*, void*);   // 0x00000001435347D0

// 0x0000000143534550
unsigned char sub_0000000143534550(void* pArg1, void* pArg2, unsigned char* pArg3)
{
    for (long long nLocal1 = 0; nLocal1 < (unsigned long long)(unsigned int)sub_00000001435347C0(g_0000000148211260); ++nLocal1)
    {
        if (sub_00000001435347D0(pArg1, g_0000000148211260[nLocal1], pArg2))
        {
            *pArg3 = 1;
            return 1;
        }
    }
    for (long long nLocal2 = 0; nLocal2 < (unsigned long long)(unsigned int)sub_00000001435347C0(g_00000001482112D0); ++nLocal2)
    {
        if (sub_00000001435347D0(pArg1, g_00000001482112D0[nLocal2], pArg2))
        {
            *pArg3 = 0;
            return 1;
        }
    }
    return 0;
}
