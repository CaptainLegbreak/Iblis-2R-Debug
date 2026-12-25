// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_0000000143427B40(void*, void*, int);   // 0x0000000143427B40

// 0x0000000143495FF0
int sub_0000000143495FF0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143427B40(pArg1, pArg2, 0);
    return nLocal1 >= 0 ? sub_00000001433FEE50(pArg1) - nLocal1 : nLocal1;
}
