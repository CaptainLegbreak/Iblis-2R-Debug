// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0

// 0x0000000140EF6350
int sub_0000000140EF6350(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 1;
    if (pArg3)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg3, nArg5, -1);
        if (pLocal2)
            nLocal1 = sub_00000001409D5AE0(pArg3, pLocal2, 0, 0);
    }
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = nLocal3 + nArg4 / 2;
    return (nLocal4 > 1 ? nLocal4 : 1) < 24 ? nLocal4 > 1 ? nLocal4 : 1 : 24;
}
