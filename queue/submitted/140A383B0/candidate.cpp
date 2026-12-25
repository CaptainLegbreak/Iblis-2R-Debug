// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360

// 0x0000000140A383B0
unsigned short sub_0000000140A383B0(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (pArg1)
        sub_0000000140A35FE0(pArg1, nArg2, nArg3, nArg7, nArg8);
    unsigned short nLocal1 = sub_0000000140A355A0(pArg4, nArg5, nArg6, nArg7, nArg9);
    sub_0000000140A36360(pArg4, nArg5, nArg6, nArg7, nArg8);
    return nLocal1;
}
