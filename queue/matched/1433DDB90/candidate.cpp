// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* Take(void*, int, int, void*, int);   // 0x00000001433DAFA0
// iblis: differs its verified types are not declared in this unit
void sub_00000001433DE060(void*, void*);   // 0x00000001433DE060

// 0x00000001433DDB90
void* sub_00000001433DDB90(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    sub_00000001433DE060(pArg1, &nArg2);
    sub_00000001433DE060(pArg1, &nArg3);
    return Take(pArg1, nArg2, nArg3 - nArg2, pArg4, nArg5);
}
