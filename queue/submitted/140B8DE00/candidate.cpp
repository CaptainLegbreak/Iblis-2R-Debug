// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B8DE00
void sub_0000000140B8DE00(void* pArg1, void** pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140B818B0(pArg1, nArg3 - 1, nArg4 - 1);
    pArg2[2] = pLocal1;
    void* pLocal2 = sub_0000000140B818B0(pArg1, nArg3 - 1, nArg4);
    pArg2[1] = pLocal2;
    void* pLocal3 = sub_0000000140B818B0(pArg1, nArg3 - 1, nArg4 + 1);
    pArg2[0] = pLocal3;
    void* pLocal4 = sub_0000000140B818B0(pArg1, nArg3, nArg4 - 1);
    pArg2[5] = pLocal4;
    void* pLocal5 = sub_0000000140B818B0(pArg1, nArg3 + 1, nArg4 - 1);
    pArg2[8] = pLocal5;
    void* pLocal6 = sub_0000000140B818B0(pArg1, nArg3, nArg4);
    pArg2[4] = pLocal6;
    void* pLocal7 = sub_0000000140B818B0(pArg1, nArg3 + 1, nArg4);
    pArg2[7] = pLocal7;
    void* pLocal8 = sub_0000000140B818B0(pArg1, nArg3, nArg4 + 1);
    pArg2[3] = pLocal8;
    void* pLocal9 = sub_0000000140B818B0(pArg1, nArg3 + 1, nArg4 + 1);
    pArg2[6] = pLocal9;
}
