// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A30240[];   // 0x0000000148A30240
bool sub_00000001443B5C60(int, int);   // 0x00000001443B5C60
bool sub_00000001443B5CB0(int, int, int);   // 0x00000001443B5CB0

// 0x00000001443B5CF0
bool sub_00000001443B5CF0(unsigned char nArg1, int* pArg2)
{
    unsigned int nLocal1 = pArg2[0] + pArg2[1];
    if (nLocal1 == 0)
        return *(bool*)&nArg1;
    else
    {
        unsigned int nLocal2 = nLocal1 < 20 ? nLocal1 : 20;
        int nLocal3 = g_0000000148A30240[(unsigned long long)nLocal2];
        bool bLocal4 = sub_00000001443B5C60(pArg2[0], nLocal1);
        return sub_00000001443B5CB0(nArg1, bLocal4, nLocal3);
    }
}
