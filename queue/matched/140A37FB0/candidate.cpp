// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360

// 0x0000000140A37FB0
unsigned short sub_0000000140A37FB0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    sub_0000000140A35FE0(pArg1, nArg2, nArg3, nArg6, nArg7);
    unsigned short nLocal1 = sub_0000000140A355A0(pArg1, nArg4, nArg5, nArg6, nArg8);
    if (nLocal1 & 5)
        sub_0000000140A36360(pArg1, nArg2, nArg3, nArg6, nArg7);
    else
        sub_0000000140A36360(pArg1, nArg4, nArg5, nArg6, nArg7);
    return nLocal1;
}
