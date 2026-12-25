// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_00000001433C7D80(unsigned short);   // 0x00000001433C7D80
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001433C78D0
void* sub_00000001433C78D0(void* pArg1, void* pArg2, unsigned short nArg3)
{
    void* pLocal1 = sub_00000001433C7D80(nArg3);
    if (pLocal1)
        sub_0000000143776A30(pArg1, pArg2, pLocal1);
    else
        bcSPrintf(pArg1, pArg2, (void*)"0x%04x", nArg3);
    return pArg1;
}
