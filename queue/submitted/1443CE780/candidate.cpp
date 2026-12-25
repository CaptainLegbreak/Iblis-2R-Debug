// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001443CE630(void*);   // 0x00000001443CE630
int sub_00000001443CE660(void*, int);   // 0x00000001443CE660

// 0x00000001443CE780
int sub_00000001443CE780(void* pArg1)
{
    int nLocal1 = 8;
    int nLocal2 = (1 << nLocal1) - 191;
    int nLocal3 = sub_00000001443CE660(pArg1, nLocal1 - 1);
    return nLocal3 < nLocal2 ? nLocal3 : (nLocal3 << 1) - nLocal2 + sub_00000001443CE630(pArg1);
}
