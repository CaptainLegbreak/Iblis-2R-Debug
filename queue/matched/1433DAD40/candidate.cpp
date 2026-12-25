// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
void sub_00000001433DE0D0(void*, void*, void*);   // 0x00000001433DE0D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143405310(void*, unsigned short, int);   // 0x0000000143405310
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433DAD40
void* sub_00000001433DAD40(void* pArg1, unsigned short nArg2, int nArg3, int nArg4)
{
    sub_00000001433DE0D0(pArg1, &nArg3, &nArg4);
    short* pLocal1 = (short*)sub_00000001433DDC60(pArg1);
    short* pLocal2 = (short*)sub_0000000143405310(&pLocal1[nArg3], nArg2, nArg4);
    if (!pLocal2)
        return (void*)0xFFFFFFFF;
    else
        return (void*)(pLocal2 - pLocal1);
}
