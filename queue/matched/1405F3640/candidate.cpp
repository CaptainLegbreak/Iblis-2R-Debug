// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
int sub_0000000143EACDD0(void*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(void*);   // 0x0000000143EACE30
int sub_0000000143EACE90(void*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x00000001405F3640
int sub_00000001405F3640(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000143EACE30(pArg1);
    int nLocal2 = nArg3 + sub_0000000143EACEF0(pArg1);
    int nLocal3 = nArg2 + sub_0000000143EACE90(pArg1);
    int nLocal4 = sub_0000000143EACDD0(pArg1);
    if (nArg4 != 0)
    {
        nLocal3 -= nLocal1;
        nLocal4 += nLocal1;
    }
    if (nLocal3 > g_00000001499557E0)
        return 0;
    if (nLocal3 + nLocal4 < 0)
        return 0;
    if (nLocal2 - nLocal1 > g_00000001499557E4)
        return 0;
    if (nLocal2 + nLocal1 < 0)
        return 0;
    return 1;
}
