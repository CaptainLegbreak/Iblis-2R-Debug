// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143927320(void*, unsigned char);   // 0x0000000143927320
void sub_00000001439273C0(void*, unsigned char);   // 0x00000001439273C0
void sub_0000000143927460(void*, unsigned char);   // 0x0000000143927460
void sub_0000000143927500(void*, unsigned char);   // 0x0000000143927500

// 0x0000000143927790
void sub_0000000143927790(int* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 1)
    {
        *pArg1 = nArg2 & 0x3F7F7FBF;
        if (nArg2 & 0x8000)
            sub_00000001439273C0(pArg1, 1);
        if (nArg2 & 0x800000)
            sub_0000000143927500(pArg1, 1);
        if (nArg2 & 0x40000000)
            sub_0000000143927460(pArg1, 1);
        if (nArg2 & 0x80000000)
            sub_0000000143927320(pArg1, 1);
        return;
    }
    if (nArg3 == 2)
    {
        *pArg1 = nArg2 & 0xFFFFFF3F;
        return;
    }
    *pArg1 = nArg2;
}
