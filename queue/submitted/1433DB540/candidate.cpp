// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433DB540
void* DoAppend(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return pArg1;
    sub_00000001433DE0D0(pArg2, &nArg3, &nArg4);
    int nLocal1 = nArg4;
    int nLocal2 = nArg3;
    void* pLocal3 = sub_00000001433DDC60(pArg2);
    return sub_00000001433DB5C0(pArg1, pLocal3, nLocal2, nLocal1);
}
