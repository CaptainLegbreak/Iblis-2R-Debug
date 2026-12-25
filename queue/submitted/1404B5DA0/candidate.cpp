// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001404B6950(void*, int);   // 0x00000001404B6950

// 0x00000001404B5DA0
unsigned char sub_00000001404B5DA0(int* pArg1, int* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001404B6950(&pArg3, *pArg1))
            return 1;
    }
    return 0;
}
