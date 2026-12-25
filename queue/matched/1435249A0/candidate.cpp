// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x00000001435249A0
void sub_00000001435249A0(void* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    unsigned int nLocal1 = nArg3;
    while (nLocal1 & nLocal1 - 1)
    {
        nLocal1 &= nLocal1 - 1;
    }
    void* pLocal2 = sub_0000000143527600(pArg4, pArg1, pArg1 == pArg2 ? 1 : 0);
    sub_0000000143526A90(pLocal2, pArg2);
    while (nLocal1 > 1)
    {
        sub_0000000143522F30(pLocal2, pLocal2, pLocal2, pArg4);
        nLocal1 >>= 1;
        if (nLocal1 & nArg3)
            sub_0000000143522F30(pLocal2, pLocal2, pArg2, pArg4);
    }
    sub_0000000143528930(pArg4, pArg1, pLocal2);
}
