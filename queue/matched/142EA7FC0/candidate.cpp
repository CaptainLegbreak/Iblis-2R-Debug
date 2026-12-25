// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014124FE10(void*, int);   // 0x000000014124FE10
void sub_0000000142E9FAA0(void*, int);   // 0x0000000142E9FAA0

// 0x0000000142EA7FC0
void sub_0000000142EA7FC0(int nArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char* pLocal1 = (unsigned char*)sub_000000014124FE10(pArg2, nArg1);
    *pLocal1 &= ~nArg3;
    if (!*pLocal1)
        sub_0000000142E9FAA0(pArg2, nArg1);
}
