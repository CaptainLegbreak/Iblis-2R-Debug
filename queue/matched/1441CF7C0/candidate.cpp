// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF550(void*, void*);   // 0x00000001441CF550

// 0x00000001441CF7C0
int sub_00000001441CF7C0(void* pArg1, int* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_00000001441CF550(pArg1, &nLocal2))
        return 0;
    if (!sub_00000001441CECB0(pArg1, &nLocal1, nArg3))
        return 0;
    unsigned int nLocal3 = nLocal2 << nArg3 | nLocal1;
    if (nLocal3 & 1)
        *pArg2 = -(nLocal3 >> 1) - 1;
    else
        *pArg2 = nLocal3 >> 1;
    return 1;
}
