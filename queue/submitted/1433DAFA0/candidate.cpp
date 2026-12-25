// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DC450(void*, int, void*, int, int);   // 0x00000001433DC450
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433DAFA0
void* Take(void* pArg1, int nArg2, int nArg3, short* pArg4, int nArg5)
{
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    short* pLocal1 = (short*)sub_00000001433DDC60(pArg1);
    if (&pLocal1[nArg2] != &pArg4[nArg5])
        return sub_00000001433DC450(pLocal1, nArg2, pArg4, nArg5, nArg3);
}
