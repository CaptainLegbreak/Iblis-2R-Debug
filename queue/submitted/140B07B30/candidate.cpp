// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140B098D0(int, int);   // 0x0000000140B098D0

// 0x0000000140B07B30
unsigned char sub_0000000140B07B30(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    *pArg4 = nArg1;
    *pArg5 = nArg1;
    if (nArg2 == 0 || nArg3 == 0)
        return 0;
    if (nArg2 >= nArg3)
        return 1;
    float fLocal1 = (float)nArg2 / (float)nArg3 * 64.0f;
    int nLocal2 = (int)((float)nArg1 - fLocal1 / 2.0f);
    int nLocal3 = (int)((float)nArg1 + fLocal1 / 2.0f);
    nLocal2 = sub_0000000140B098D0(nLocal2, 64);
    nLocal3 = sub_0000000140B098D0(nLocal3, 64);
    *pArg4 = nLocal2;
    *pArg5 = nLocal3;
    return 1;
}
