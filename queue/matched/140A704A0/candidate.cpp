// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A48E60(void*, void*, unsigned char);   // 0x0000000140A48E60
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A704A0
int sub_0000000140A704A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140A6C8B0(pArg2, 5);
    void* pLocal2 = sub_0000000140A6C8B0(pArg2, 4);
    if (pLocal1 && pLocal2)
    {
        int nLocal3 = sub_0000000140A48E60(pArg1, pLocal1, nArg3);
        int nLocal4 = sub_0000000140A48E60(pArg1, pLocal2, nArg3);
        if (nLocal3 == 3 || nLocal4 == 3)
            return 1;
        else if (nLocal3 == 2 || nLocal4 == 2)
            return 2;
        return 1;
    }
    else if (pLocal1 || pLocal2)
    {
        unsigned char nLocal5 = nArg3;
        int nLocal6 = sub_0000000140A48E60(pArg1, pLocal1 ? pLocal1 : pLocal2, nLocal5);
        if (nLocal6 == 2 || nLocal6 == 3)
            return 2;
        return 1;
    }
    return 0;
}
